#include "level.h"
#include "extern/cJSON.h"
#include "extern/raylibs.h"
#include "game.h"
#include "objects/battery.h"
#include "objects/collision_box.h"
#include "objects/player.h"
#include "utils/dynamic_array.h"

#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#define TILE_SIZE 16

static void get_level_texture(level_t* level, const char* directory_path) {
    char* tiles_path = malloc(strlen(directory_path) + strlen("Tiles.png") + 1);
    strcpy(tiles_path, directory_path);
    strcat(tiles_path, "Tiles.png");
    level->tiles = raylib_load_texture(tiles_path);
    assert(level->tiles.id > 0);

    free(tiles_path);
}

static void get_and_parce_level_colisions(level_t* level, const char* directory_path) {
    char* collision_layer_path = malloc(strlen(directory_path) + strlen("Collisions.csv") + 1);
    strcpy(collision_layer_path, directory_path);
    strcat(collision_layer_path, "Collisions.csv");
    FILE *collision_layer_file = fopen(collision_layer_path, "r");
    assert(collision_layer_file != NULL);

    level->collision_boxes = dynamic_array_create(0, sizeof(collision_box_t));

    int32_t current_x = 0, current_y = 0;
    while (1) {
        char x = fgetc(collision_layer_file);
        if (x == EOF) break;
        else if (x == '\n') current_y += TILE_SIZE, current_x = 0;
        else if (x == ',') current_x += TILE_SIZE;
        else if (x == '1') {
            int last_pos = dynamic_array_get_lenght(level->collision_boxes) - 1;
            if (last_pos != -1 && level->collision_boxes[last_pos].x + level->collision_boxes[last_pos].w == current_x) {
                level->collision_boxes[last_pos].w += TILE_SIZE;
            }
            else {
                collision_box_t box = {current_x, current_y, TILE_SIZE, TILE_SIZE};
                dynamic_array_push(level->collision_boxes, box);
            }
        }
    }

    fclose(collision_layer_file);
    free(collision_layer_path);
}

static void get_and_parce_level_spikes(level_t* level, const char* directory_path) {
    char* spike_layer_path = malloc(strlen(directory_path) + strlen("Spikes.csv") + 1);
    strcpy(spike_layer_path, directory_path);
    strcat(spike_layer_path, "Spikes.csv");
    FILE *spike_layer_file = fopen(spike_layer_path, "r");
    assert(spike_layer_file != NULL);

    level->spikes = dynamic_array_create(0, sizeof(collision_box_t));

    int32_t current_x = 0, current_y = 0;
    while (1) {
        char x = fgetc(spike_layer_file);
        if (x == EOF) break;
        else if (x == '\n') current_y += TILE_SIZE, current_x = 0;
        else if (x == ',') current_x += TILE_SIZE;
        else if (x == '1') {
            collision_box_t box = {current_x + 4, current_y + TILE_SIZE - 2, TILE_SIZE - 8, 2};
            dynamic_array_push(level->spikes, box);
        }
    }

    fclose(spike_layer_file);
    free(spike_layer_path);
}

static vector2_t get_player_pos(cJSON* player_json) {
    player_json = cJSON_GetArrayItem(player_json, 0);

    vector2_t rez = {};
    rez.x = cJSON_GetObjectItemCaseSensitive(player_json, "x")->valueint;
    rez.y = cJSON_GetObjectItemCaseSensitive(player_json, "y")->valueint;

    return rez;
}

static vector2_t get_battery_pos(cJSON* battery_json) {
    battery_json = cJSON_GetArrayItem(battery_json, 0);

    vector2_t rez = {};
    rez.x = cJSON_GetObjectItemCaseSensitive(battery_json, "x")->valueint;
    rez.y = cJSON_GetObjectItemCaseSensitive(battery_json, "y")->valueint;

    return rez;
}

static void load_level_data(level_t* level, const char* directory_path) {
    char* data_file_path = malloc(strlen(directory_path) + strlen("data.json") + 1);
    strcpy(data_file_path, directory_path);
    strcat(data_file_path, "data.json");

    FILE* data_file = fopen(data_file_path, "r");
    fseek(data_file, 0, SEEK_END);
    size_t data_file_size = ftell(data_file);
    rewind(data_file);

    char* data = malloc(data_file_size + 1);
    fread(data, data_file_size, 1, data_file);
    data[data_file_size] = '\0';

    cJSON* json = cJSON_Parse(data);
    cJSON* entities = cJSON_GetObjectItemCaseSensitive(json, "entities");

    level->player_start = get_player_pos(cJSON_GetObjectItemCaseSensitive(entities, "Player"));
    level->battery_start = get_battery_pos(cJSON_GetObjectItemCaseSensitive(entities, "Battery"));

    free(data_file_path);
    fclose(data_file);
    cJSON_free(json);
}

void level_load(level_t* level, const char* directory_path) {
    get_level_texture(level, directory_path);
    get_and_parce_level_colisions(level, directory_path);
    get_and_parce_level_spikes(level, directory_path);
    load_level_data(level, directory_path);

    player_init(&level->player, level->player_start);
    battery_init(&level->battery, level->battery_start);

    const float camera_zoom = 1;
    level->camera.offset = (vector2_t){RENDER_WIDTH / 2 - level->player.width, RENDER_HEIGHT / 2};
    level->camera.zoom = camera_zoom;
    level->camera.target.x = level->player.position.x;
    level->camera.target.y = RENDER_HEIGHT / 2;

    level->background = raylib_load_texture(RESOURCE_PATH "background.png");
    level->background_origin = level->camera.target;

    level->tileset = raylib_load_texture(RESOURCE_PATH "tiles.png");

    level->battery_has_been_collected = false;
    level->has_died = false;
    level->death_count = 0;

    level->timer = 0;

    printf("INFO: loded level with directory_path: %s\n", directory_path);
}

static void level_check_collisions(level_t* level) {
    for (size_t t = 0; t < 2; t ++) {
        for (size_t i = 0; i < dynamic_array_get_lenght(level->collision_boxes); i ++) {
            if (check_collision(player_get_collision_box(&level->player), level->collision_boxes[i])) {
                player_on_collision(&level->player, level->collision_boxes[i]);
            }
        }
    }

    if (check_collision(battery_get_collsion_box(&level->battery), player_get_collision_box(&level->player))) {
        level->battery_has_been_collected = true;
    }

    for (size_t i = 0; i < dynamic_array_get_lenght(level->spikes); i ++) {
        if (check_collision(level->spikes[i], player_get_collision_box(&level->player))) {
            level->has_died = true;
            break;
        }
    }
}

static void level_rollback(level_t* level) {
    level->player.position = level->player_start;
    level->player.velocity = (vector2_t){0, 0};
    level->death_count ++;
    level->timer = 0;

    level->has_died = false;
}

void level_update(level_t *level, float delta_time) {
    if (!level->battery_has_been_collected) {
        level->timer += delta_time;

        if (!level->has_died) player_update(&level->player, delta_time);
        battery_update(&level->battery, delta_time);
        level_check_collisions(level);

        if (level->has_died && raylib_is_key_pressed(KEY_ENTER)) level_rollback(level);
    }

    const float learpx = 5;
    level->camera.target.x = lerp(level->camera.target.x, level->player.position.x, learpx * delta_time);
}

void level_draw(level_t* level) {
    const float paralax_speed = 0.01;
    vector2_t background_displacement = vector2_scale(vector2_subtract(level->background_origin, level->camera.target), paralax_speed);
    raylib_draw_texture_v(level->background, background_displacement, (color_t){220, 220, 220, 255});

    raylib_begin_mode_2d(level->camera);
        player_draw(&level->player);
        if (level->battery_has_been_collected == false) battery_draw(&level->battery, level->tileset);
        raylib_draw_texture(level->tiles, 0, 0, WHITE);
    raylib_end_mode_2d();

    if (level->battery_has_been_collected) {
        raylib_draw_rectangle(0, 0, RENDER_WIDTH, RENDER_HEIGHT, (color_t){0, 0, 0, 50});
        raylib_draw_text("Press enter to continue", RENDER_WIDTH - raylib_measure_text("Press enter to continue", 16) - 4, RENDER_HEIGHT - 16, 16, WHITE);
        raylib_draw_text(raylib_text_format("time: %d",(int32_t) level->timer), 4, 4, 16, WHITE);
        raylib_draw_text(raylib_text_format("score: %d", (int32_t) (1.0f / level->timer * 6671)), 4, 16 + 4, 16, WHITE);
        raylib_draw_text(raylib_text_format("deaths: %d", level->death_count), 4, 16 + 4 + 4 + 16, 16, WHITE);
    }

    if (level->has_died) {
        raylib_draw_rectangle(0, 0, RENDER_WIDTH, RENDER_HEIGHT, (color_t){200, 0, 0, 50});
        raylib_draw_text("You died!", 4, 4, 16, WHITE);
        raylib_draw_text("Press enter to continue", RENDER_WIDTH - raylib_measure_text("Press enter to continue", 16) - 4, RENDER_HEIGHT - 16, 16, WHITE);
    }
}

void level_close(level_t* level) {
    raylib_unload_texture(level->tiles);
    dynamic_array_free(level->collision_boxes);
    dynamic_array_free(level->spikes);
    player_close(&level->player);
}
