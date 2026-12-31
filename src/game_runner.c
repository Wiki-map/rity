#include "game.h"

#include <stdint.h>
#include <stdio.h>

#include "extern/raylibs.h"

float current_scale = 0;

static rectangle_t get_dest_rec_for_render_texture(float rwidth, float rheight) {
    float sw = raylib_get_screen_width();
    float sh = raylib_get_screen_height();

    if (sw / rwidth > sh / rheight) {
        float scale = sh / rheight;

        float diff = sw - rwidth * scale;
        float posx = diff / 2;

        current_scale = scale;

        return (rectangle_t) {posx, 0, rwidth * scale, sh};
    }
    else {
        float scale = sw / rwidth;

        float diff = sh - rheight * scale;
        float posy = diff / 2;

        current_scale = scale;

        return (rectangle_t){0, posy, sw, rheight * scale};
    }
}

void run_game() {
    raylib_set_config_flags(FLAG_WINDOW_RESIZABLE);
    raylib_init_window(800, 600, "rollback");
    raylib_set_exit_key(KEY_NULL);
    game_init();

    render_texture_t render_texture = raylib_load_render_texture(RENDER_WIDTH, RENDER_HEIGHT);

    while (raylib_window_should_close() == false && game_should_close() == false) {
        float delta_time = raylib_get_frame_time();
        if (delta_time > 1.0f / 60.0f) delta_time = 1.0f / 60.0f; // to avoid every thing brakeing when window resizing
        game_update(delta_time);

        raylib_begin_texture_mode(render_texture);
                game_draw();
        raylib_end_texture_mode();

        raylib_begin_drawing();
            raylib_clear_background(BLACK);
            rectangle_t destrec = get_dest_rec_for_render_texture(RENDER_WIDTH, RENDER_HEIGHT);
            rectangle_t srcrec = {0, RENDER_HEIGHT, RENDER_WIDTH, -RENDER_HEIGHT};
            raylib_draw_texture_pro(render_texture.texture, srcrec, destrec, (vector2_t){0, 0}, 0, WHITE);
        raylib_end_drawing();
    }

    game_close();

    raylib_unload_render_texture(render_texture);
    raylib_close_window();
}

vector2_t game_get_relative_mouse_pos() {
    int w = RENDER_WIDTH * current_scale;
    int h = RENDER_HEIGHT * current_scale;
    vector2_t mouse_pos = raylib_get_mouse_position();
    vector2_t ofset = {(raylib_get_screen_width() - w) / 2, (raylib_get_screen_height() - h) / 2};
    return vector2_scale(vector2_subtract(mouse_pos, ofset), 1.0f / current_scale);
}
