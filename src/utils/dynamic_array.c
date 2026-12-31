#include "dynamic_array.h"

typedef struct dynamic_array_head_s {
    size_t lenght;
    size_t capacity;
    size_t stride;
    void* full_data; // the array + the array head (aka what comes out of malloc())
}dynamic_array_head_t;

void* dynamic_array_create(size_t lenght, size_t stride) {
    void* full_data = malloc(sizeof(dynamic_array_head_t) + lenght * stride);

    dynamic_array_head_t* head = full_data;
    head->capacity = lenght;
    head->lenght = lenght;
    head->stride = stride;
    head->full_data = full_data;

    return (uint8_t*)full_data + sizeof(dynamic_array_head_t);
}

void dynamic_array_free(void* array) {
    dynamic_array_head_t* head = (dynamic_array_head_t*)array - 1;
    free(head->full_data);
}

size_t dynamic_array_get_lenght(void* array) {
    dynamic_array_head_t* head = (dynamic_array_head_t*)array - 1;
    return head->lenght;
}

size_t dynamic_array_get_capacity(void* array) {
    dynamic_array_head_t* head = (dynamic_array_head_t*)array - 1;
    return head->capacity;
}

void* dynamic_array_increse(void* array, size_t increse_lenght) {
    dynamic_array_head_t* head = array - sizeof(dynamic_array_head_t);

    if (head->lenght + increse_lenght > head->capacity) {
        size_t new_capacity = (head->lenght + increse_lenght) * 2;

        void* new_full_data = malloc(sizeof(dynamic_array_head_t) + new_capacity * head->stride);
        void* new_array = new_full_data + sizeof(dynamic_array_head_t);

        uint8_t* new_array_cast = (uint8_t*)new_array;
        uint8_t* old_array_cast = (uint8_t*)array;

        for (size_t i = 0; i < head->lenght * head->stride; i ++) {
            new_array_cast[i] = old_array_cast[i];
        }

        dynamic_array_head_t* new_head = new_full_data;
        new_head->capacity = new_capacity;
        new_head->lenght = head->lenght + increse_lenght;
        new_head->stride = head->stride;
        new_head->full_data = new_full_data;

        free(head->full_data);

        return new_array;
    }
    else {
        head->lenght += increse_lenght;
        return array;
    }
}