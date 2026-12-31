#pragma once

#include <stdbool.h>

typedef struct collision_box_s {
    float x, y, w, h;
}collision_box_t;

// returns true if the boxes are intersecting
bool check_collision(collision_box_t a, collision_box_t b);
