#pragma once

#include "extern/raylibs.h"
#include "objects/collision_box.h"
#include <stdint.h>

typedef struct battery_s {
    vector2_t position;
    int32_t width;
    int32_t heght;
    float current_y_offset;
    float timer;
}battery_t;

void battery_init(battery_t* battery, vector2_t pos);
collision_box_t battery_get_collsion_box(battery_t* battery);
void battery_update(battery_t* battery, float delta_time);
void battery_draw(battery_t* battery, texture_t tileset); // maby is should put it on a sepreta texture;
