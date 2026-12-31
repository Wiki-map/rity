#include "collision_box.h"
#include "extern/raylibs.h"

static inline float max_float(float a, float b) {
    if (a > b) return a;
    return b;
}

static inline float min_float(float a, float b) {
    if (a < b) return a;
    return b;
}

bool check_collision(collision_box_t a, collision_box_t b) {
    vector2_t up = {max_float(a.x, b.x), max_float(a.y, b.y)};
    vector2_t down = {min_float(a.x + a.w, b.x + b.w), min_float(a.y + a.h, b.y + b.h)};

    if (up.x < down.x && up.y < down.y) return true;
    return false;
}
