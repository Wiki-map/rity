#include "game.h"

#include <assert.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <dirent.h>

#include "levels/level.h"
#include "extern/raylibs.h"
#include "raylib.h"

#define LEVEL_BOX_WIDTH 32
#define LEVEL_BOX_HEIGHT 32
#define LEVEL_BOX_PADDING 8

typedef enum game_states_e {
    MAIN_MENUE,
    LEVEL_SELECT,
    LEVEL
}game_states_t;

typedef struct button_s {
    int x, y, w, h;
}button_t;

bool check_vector2_in_button(vector2_t pos, button_t button) {
    if (pos.x >= button.x && pos.y >= button.y && pos.x <= button.x + button.w &&  pos.y <= button.y + button.h) return true;
    return false;
}

struct {
    game_states_t state;
    level_t current_level;
    texture_t background;
    bool exit;

    float background_offset;
    float timer;

    size_t level_count;

    button_t* level_buttons;
}context;

void game_init() {
    context.state = MAIN_MENUE;
    context.background = raylib_load_texture(RESOURCE_PATH "background.png");
    context.exit = false;
    context.timer = 0;

    DIR* dir = opendir(RESOURCE_PATH "playground/simplified/");
    assert(dir != NULL);

    size_t dir_count = 0;
    struct dirent* de;
    while ((de = readdir(dir)) != NULL) {
        dir_count ++;
    }

    context.level_count = dir_count - 2;
    context.level_buttons = malloc(sizeof(button_t) * context.level_count);

    int32_t x = LEVEL_BOX_PADDING, y = LEVEL_BOX_PADDING, button_pos = 0;
    for (size_t i = 0; i < context.level_count; i ++) {
        context.level_buttons[button_pos ++] = (button_t){x, y, LEVEL_BOX_WIDTH, LEVEL_BOX_HEIGHT};
        x += LEVEL_BOX_PADDING + LEVEL_BOX_WIDTH;
        if (x + LEVEL_BOX_WIDTH + LEVEL_BOX_PADDING > RENDER_WIDTH) {
            x = LEVEL_BOX_PADDING;
            y += LEVEL_BOX_HEIGHT + LEVEL_BOX_PADDING;
        }
    }
}

static void update_main_menue(float delta_time) {
    if (raylib_is_key_pressed(KEY_ENTER)) context.state = LEVEL_SELECT;
    if (raylib_is_key_pressed(KEY_ESCAPE)) context.exit = true;
}
static void update_level_select(float delta_time) {
    if (raylib_is_key_pressed(KEY_ESCAPE)) {
        context.state = MAIN_MENUE;
    }

    if (raylib_is_mouse_button_pressed(MOUSE_BUTTON_LEFT)) {
        vector2_t pos = game_get_relative_mouse_pos();

        int32_t level_index = -1;
        for (size_t i = 0; i < context.level_count; i ++) {
            if (check_vector2_in_button(pos, context.level_buttons[i])) {
                level_index = i;
                break;
            }
        }

        if (level_index != -1) {
            char path[] = RESOURCE_PATH "playground/simplified/Level_x/";
            size_t lenght = strlen(path);
            path[lenght - 2] = level_index + '0';

            level_load(&context.current_level, path);
            context.state = LEVEL;
        }
    }
}
static void update_level(float delta_time) {
    if (context.current_level.battery_has_been_collected && raylib_is_key_pressed(KEY_ENTER)) {
        level_close(&context.current_level);
        context.state = LEVEL_SELECT;
    }
    if (raylib_is_key_pressed(KEY_ESCAPE)) {
        context.state = LEVEL_SELECT;
    }
    level_update(&context.current_level, delta_time);
}

void game_update(float delta_time) {
    context.timer += delta_time;
    switch (context.state) {
        case MAIN_MENUE:
            update_main_menue(delta_time);
            break;
        case LEVEL_SELECT:
            update_level_select(delta_time);
            break;
        default:
            update_level(delta_time);
    }
}

static void draw_main_menue() {
    const float speed = 4;
    float background_offset = cos(context.timer) * speed + speed;
    raylib_draw_texture(context.background, background_offset - 16, 0, WHITE);
}

static void draw_level_box(int32_t x, int32_t y, int32_t nr) {
    raylib_draw_rectangle(x, y, LEVEL_BOX_WIDTH, 4, WHITE);
    raylib_draw_rectangle(x, y, 4, LEVEL_BOX_HEIGHT, WHITE);
    raylib_draw_rectangle(x, y + LEVEL_BOX_HEIGHT - 4, LEVEL_BOX_WIDTH, 4, WHITE);
    raylib_draw_rectangle(x + LEVEL_BOX_WIDTH - 4, y, 4, LEVEL_BOX_HEIGHT, WHITE);

    raylib_draw_text(raylib_text_format("%d", nr), x + 4 + 4, y + 4 + 4, 16, WHITE);
}

static void draw_level_select() {
    const float speed = 4;
    float background_offset = cos(context.timer) * speed + speed;
    raylib_draw_texture(context.background, background_offset - 16, 0, WHITE);
    raylib_draw_rectangle(0, 0, RENDER_WIDTH, RENDER_HEIGHT, (color_t){0, 0, 0, 30});

    int32_t x = LEVEL_BOX_PADDING, y = LEVEL_BOX_PADDING;
    for (size_t i = 0; i < context.level_count; i ++) {
        draw_level_box(x, y, i + 1);
        x += LEVEL_BOX_PADDING + LEVEL_BOX_WIDTH;
        if (x + LEVEL_BOX_WIDTH + LEVEL_BOX_PADDING > RENDER_WIDTH) {
            x = LEVEL_BOX_PADDING;
            y += LEVEL_BOX_HEIGHT + LEVEL_BOX_PADDING;
        }
    }
}

static void draw_level() {
    level_draw(&context.current_level);
}

void game_draw() {
    raylib_clear_background(SKYBLUE);
    switch (context.state) {
        case MAIN_MENUE:
            draw_main_menue();
            break;
        case LEVEL_SELECT:
            draw_level_select();
            break;
        default:
            draw_level();
    }
}

void game_close() {
    if (context.state == LEVEL) {
        level_close(&context.current_level);
    }

    free(context.level_buttons);
}

bool game_should_close() {
    return context.exit;
}
