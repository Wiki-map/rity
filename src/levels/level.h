#pragma once

#include <stdlib.h>

#include "objects/battery.h"
#include "objects/collision_box.h"
#include "extern/raylibs.h"
#include "objects/player.h"

typedef struct level_s {
    texture_t tiles;
    texture_t tileset;

    collision_box_t* collision_boxes;
    collision_box_t* spikes;

    player_t player;
    camera2d_t camera;
    vector2_t player_start;

    battery_t battery;
    vector2_t battery_start;
    bool battery_has_been_collected;

    bool has_died;
    size_t death_count;

    texture_t background;
    vector2_t background_origin;

    float timer;
}level_t;

void level_load(level_t* level, const char* directory_path);
void level_update(level_t* level, float delta_time);
void level_draw(level_t* level);
void level_close(level_t* level);
