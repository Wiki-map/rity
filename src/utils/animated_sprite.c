#include "animated_sprite.h"
#include "extern/raylibs.h"
#include "objects/player.h"

animated_sprite_t load_animated_sprite(const char* path, int32_t width, int32_t height, int32_t speed) {
    animated_sprite_t rez = {};
    rez.width = width;
    rez.height = height;

    rez.texture = raylib_load_texture(path);

    rez.frame_count = rez.texture.width / width;

    rez.speed = speed;

    rez.timer = 0;
    rez.current_frame = 0;

    rez.has_looped = false;
    return rez;
}

void animated_sprite_update(animated_sprite_t* sprite, float delta_time) {
    sprite->timer += delta_time;

    while (sprite->timer >= 1.0f / sprite->speed) {
        sprite->current_frame ++;
        if (sprite->current_frame >= sprite->frame_count) {
            sprite->has_looped = true;
            sprite->current_frame = 0;
        }
        sprite->timer -= 1.0f / sprite->speed;
    }
}

void animated_sprite_reset(animated_sprite_t *sprite) {
    sprite->current_frame = 0;
    sprite->timer = 0;
    sprite->has_looped = false;
}

void animated_sprite_draw(animated_sprite_t* sprite, vector2_t pos, bool flipx, bool flipy) {
    int startx = sprite->width * sprite->current_frame;
    int starty = 0;

    rectangle_t src = {startx, starty, sprite->width, sprite->height};
    if (flipx) {
        src.width = -sprite->width;
        src.x = startx + sprite->width;
    }
    if (flipy) {
        src.height = -sprite->height;
        src.y = sprite->height;
    }

    raylib_draw_texture_rec(sprite->texture, src, pos, WHITE);
}

void animated_sprite_unload(animated_sprite_t* sprite) {
    raylib_unload_texture(sprite->texture);
}
