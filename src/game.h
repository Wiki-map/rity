#pragma once

#include "extern/raylibs.h"
#include <stdbool.h>
#define RENDER_WIDTH 20.0 * 16.0
#define RENDER_HEIGHT 20.0 * 9.0

void run_game();

void game_init();
void game_update(float delta_time);
void game_draw();
void game_close();
bool game_should_close();
vector2_t game_get_relative_mouse_pos();
