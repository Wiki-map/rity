#pragma once

#include "extern/raylibs.h"
#include "collision_box.h"
#include "utils/animated_sprite.h"
#include <stdbool.h>

typedef enum player_animation_state_e {
    IDLE,
    RUNING,
    JUMPING
}player_animation_state_t;

typedef struct player_s {
    vector2_t position;
    vector2_t velocity;

    float width;
    float height;

    bool on_ground;
    bool last_frame_on_ground;

    bool on_wall;
    bool on_ceiling;

    float time_since_on_ground;
    float time_since_pressed_jump;

    animated_sprite_t idle_animation;
    animated_sprite_t run_animation;
    animated_sprite_t jump_animation;

    player_animation_state_t animation_state;
}player_t;

void player_init(player_t* player, vector2_t pos);
void player_update(player_t* player, float delta_time);
void player_on_collision(player_t* player, collision_box_t box);
collision_box_t player_get_collision_box(const player_t* player);
void player_draw(player_t* player);
void player_close(player_t* player);
