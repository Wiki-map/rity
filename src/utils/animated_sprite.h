#pragma once

#include "extern/raylibs.h"

#include <stdint.h>

typedef struct animated_sprite_s {
    texture_t texture;
    int32_t width;
    int32_t height;
    int32_t frame_count;
    int32_t speed;

    float timer;
    int32_t current_frame;

    bool has_looped;
}animated_sprite_t;

// speed is number of times the sprite changes in 1 second
animated_sprite_t load_animated_sprite(const char* path, int32_t width, int32_t height, int32_t speed);
void animated_sprite_update(animated_sprite_t* sprite, float delta_time);
void animated_sprite_reset(animated_sprite_t *sprite);
void animated_sprite_draw(animated_sprite_t* sprite, vector2_t pos, bool flipx, bool flipy);
void animated_sprite_unload(animated_sprite_t* sprite);
