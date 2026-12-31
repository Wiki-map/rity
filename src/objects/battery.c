#include "battery.h"
#include "extern/raylibs.h"
#include "objects/collision_box.h"

#include <math.h>

void battery_init(battery_t* battery, vector2_t pos) {
    battery->position = pos;
    battery->width = 16;
    battery->heght = 16;
    battery->current_y_offset = 0;
    battery->timer = 0;
}

collision_box_t battery_get_collsion_box(battery_t* battery) {
    const float padding = -2; //8px
    return (collision_box_t) {
        .x = battery->position.x - padding,
        .y = battery->position.y - padding - battery->current_y_offset,
        .w = battery->width + 2 * padding,
        .h = battery->heght + 2 * padding
    };
}

void battery_update(battery_t* battery, float delta_time) {
    const float speed = 1;
    const float max_height = 6;
    const float base_offset = 4;
    battery->timer += delta_time;
    battery->current_y_offset = cos(battery->timer * speed) * max_height + max_height + base_offset;
}

void battery_draw(battery_t* battery, texture_t tileset) {
    raylib_draw_texture_rec(
        tileset,
        (rectangle_t){96, 16, 16, 16},
        vector2_add(battery->position,(vector2_t){0, -battery->current_y_offset}),
        WHITE
    );
}
