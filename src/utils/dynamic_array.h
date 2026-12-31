#pragma once

#include "stdint.h"
#include "stdlib.h"

void* dynamic_array_create(size_t lenght, size_t stride);
void dynamic_array_free(void* array);

size_t dynamic_array_get_lenght(void* array);
size_t dynamic_array_get_capacity(void* array);

void* dynamic_array_increse(void* array, size_t increse_lenght);
#define dynamic_array_push(array, val) \
    array = dynamic_array_increse(array, 1); \
    array[dynamic_array_get_lenght(array) - 1] = val \

