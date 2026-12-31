#include "player.h"
#include "collision_box.h"
#include "extern/raylibs.h"
#include "raylib.h"
#include "utils/animated_sprite.h"
#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

void player_init(player_t* player, vector2_t pos) {
    player->position = pos;
    player->velocity = vector2_zero();

    player->width = 14;
    player->height = 16;

    player->time_since_on_ground = 0;
    player->time_since_pressed_jump = 1000;

    player->on_ground = false;
    player->on_wall = false;
    player->on_ceiling = false;
    player->last_frame_on_ground = false;

    player->idle_animation = load_animated_sprite(RESOURCE_PATH "player_idle.png", player->width, player->height, 2);
    player->run_animation = load_animated_sprite(RESOURCE_PATH "player_running.png", player->width, player->height, 6);
    player->jump_animation = load_animated_sprite(RESOURCE_PATH "player_jump.png", player->width, player->height, 12);
}

static inline void player_update_timers(player_t* player, float delta_time) {
    if (player->on_ground) player->time_since_on_ground = 0;
    else player->time_since_on_ground += delta_time;

    if (raylib_is_key_pressed(KEY_SPACE)) player->time_since_pressed_jump = 0;
    else player->time_since_pressed_jump += delta_time;
}

static void player_update_animation_state(player_t* player, float delta_time) {
    animated_sprite_update(&player->idle_animation, delta_time);
    animated_sprite_update(&player->run_animation, delta_time);
    animated_sprite_update(&player->jump_animation, delta_time);

    if (player->animation_state == JUMPING && player->jump_animation.has_looped == true) {
        player->animation_state = IDLE;
        animated_sprite_reset(&player->idle_animation);
    }

    if (player->animation_state == IDLE && (player->velocity.x > 0.01 || player->velocity.x < -0.01)) {
        player->animation_state = RUNING;
        animated_sprite_reset(&player->run_animation);
    }

    if (player->animation_state == RUNING && player->velocity.x <= 0.01 && player->velocity.x >= -0.01) {
        player->animation_state = IDLE;
        animated_sprite_reset(&player->idle_animation);
    }
}

void player_update(player_t* player, float delta_time) {
    player_update_timers(player, delta_time);

    vector2_t acceleration = vector2_zero();
    const float mass = 0.6; // kg;

    const float gravitational_acceletation = 0.5;
    if (!player->on_ground) acceleration.y += gravitational_acceletation * delta_time;

    const float coyote_jump_window = 0.07;
    const float buffer_jump_window = 0.3;
    const float jump_force = 0.058;
    if (raylib_is_key_pressed(KEY_SPACE) && player->on_ground) {
        acceleration.y -= jump_force / mass;
        player->time_since_on_ground = 100;
        player->time_since_pressed_jump = 100;
        animated_sprite_reset(&player->jump_animation);
        player->animation_state = JUMPING;
    }
    else if (raylib_is_key_pressed(KEY_SPACE) && player->time_since_on_ground <= coyote_jump_window) {
        acceleration.y -= jump_force / mass;
        player->velocity.y = 0;
        player->time_since_on_ground = 100;
        player->time_since_pressed_jump = 100;
        animated_sprite_reset(&player->jump_animation);
        player->animation_state = JUMPING;
    }
    else if (player->on_ground && player->time_since_pressed_jump <= buffer_jump_window) {
        acceleration.y -= jump_force / mass;
        player->time_since_on_ground = 100; // this is to avoid double jumping;
        player->time_since_pressed_jump = 100;
        animated_sprite_reset(&player->jump_animation);
        player->animation_state = JUMPING;
    }

    // f = a * m; a = f / m -> if we apply some force the acceleration is proportional to the mass
    float speed_force = 0;
    speed_force = 0.17;

    if (raylib_is_key_down(KEY_D)) {
        acceleration.x += speed_force / mass * delta_time;
    }

    if (raylib_is_key_down(KEY_A)) {
        acceleration.x -= speed_force / mass * delta_time;
    }

    const float friction_coeficient = 3.7;
    acceleration.x -= player->velocity.x * friction_coeficient / mass * delta_time;

    vector2_t old_pos = player->position;

    player->velocity = vector2_add(player->velocity, acceleration);
    player->position = vector2_add(player->position, vector2_scale(player->velocity, delta_time * 4000)); // TODO: fixxxx, when at 1000 fps the player jumps about 4px higher

    player->last_frame_on_ground = player->on_ground;
    player->on_ground = false;
    if (old_pos.x != player->position.x) player->on_wall = false;
    if (old_pos.y != player->position.y) player->on_ceiling = false;

    player_update_animation_state(player, delta_time);
}

static inline float fmin4(float a, float b, float c, float d) {
    return fminf(fminf(a, b), fminf(c, d));
}

/*
 *  TODO: fix colissions using rays and stuff
 *
 *  -> there is a bug when there are few frames (60fp)
 *
 * */
void player_on_collision(player_t* player, collision_box_t box) {
    float left = player->position.x + player->width - box.x;
    float right = box.x + box.w - player->position.x;
    float top = player->position.y + player->height - box.y;
    float bottom = box.y + box.h - player->position.y;

    if (left == fmin4(left, right, top, bottom)) {
        player->position.x = box.x - player->width;
        player->velocity.x = 0;
        player->on_wall = true;
    }
    else if (right == fmin4(left, right, top, bottom)) {
        player->position.x = box.x + box.w;
        player->velocity.x = 0;
        player->on_wall = true;
    }
    else if (top == fmin4(left, right, top, bottom)) {
        player->position.y = box.y - player->height;
        player->velocity.y = 0;
        player->on_ground = true;
    }
    else if (bottom == fmin4(left, right, top, bottom)) {
        player->position.y = box.y + box.h;
        player->velocity.y = 0;
        player->on_ceiling = true;
    }
}

collision_box_t player_get_collision_box(const player_t* player) {
    return (collision_box_t){player->position.x, player->position.y, player->width, player->height};
}


void player_draw(player_t* player) {
    if (player->animation_state == JUMPING) {
        animated_sprite_draw(&player->jump_animation, player->position, false, false);
    }
    else if (player->animation_state == IDLE) {
        animated_sprite_draw(&player->idle_animation, player->position, false, false);
    }
    else if (player->animation_state == RUNING && player->velocity.x > 0) {
        animated_sprite_draw(&player->run_animation, player->position, false, false);
    }
    else if (player->animation_state == RUNING) {
        animated_sprite_draw(&player->run_animation, player->position, true, false);
    }
}

void player_close(player_t* player) {
    animated_sprite_unload(&player->run_animation);
    animated_sprite_unload(&player->idle_animation);
    animated_sprite_unload(&player->jump_animation);
}
