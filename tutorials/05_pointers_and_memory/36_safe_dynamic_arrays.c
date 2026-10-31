/*
 * LESSON 36 — SAFE DYNAMIC ARRAYS WITH MALLOC AND REALLOC
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    size_t length;
    size_t capacity;
} IntArray;

static void array_init(IntArray *array)
{
    array->data = NULL;
    array->length = 0;
    array->capacity = 0;
}

static void array_destroy(IntArray *array)
{
    free(array->data);
    array_init(array);
}

static int array_reserve(IntArray *array, size_t new_capacity)
{
    if (new_capacity <= array->capacity) {
        return 1;
    }

    /* Prevent multiplication overflow before asking realloc for bytes. */
    if (new_capacity > SIZE_MAX / sizeof *array->data) {
        return 0;
    }

    /*
     * Use a temporary pointer. If realloc fails, the original allocation
     * remains valid and can still be freed.
     */
    int *new_data = realloc(array->data,
                            new_capacity * sizeof *array->data);
    if (new_data == NULL) {
        return 0;
    }

    array->data = new_data;
    array->capacity = new_capacity;
    return 1;
}

static int array_append(IntArray *array, int value)
{
    if (array->length == array->capacity) {
        size_t next_capacity = (array->capacity == 0)
                                   ? 4
                                   : array->capacity * 2;

        if (next_capacity < array->capacity ||
            !array_reserve(array, next_capacity)) {
            return 0;
        }
    }

    array->data[array->length++] = value;
    return 1;
}

int main(void)
{
    IntArray numbers;
    array_init(&numbers);

    for (int value = 10; value <= 50; value += 10) {
        if (!array_append(&numbers, value)) {
            fputs("Could not grow the dynamic array.\n", stderr);
            array_destroy(&numbers);
            return 1;
        }
    }

    printf("Length: %zu, capacity: %zu\n",
           numbers.length, numbers.capacity);

    for (size_t index = 0; index < numbers.length; ++index) {
        printf("%d ", numbers.data[index]);
    }
    putchar('\n');

    array_destroy(&numbers);
    return 0;
}

/*
 * Ownership rules:
 * 1. The code that owns an allocation must arrange for exactly one free.
 * 2. Do not use a pointer after free.
 * 3. Do not free the same allocation twice.
 * 4. Check malloc/calloc/realloc before using the returned pointer.
 * 5. Do not overwrite the only pointer with realloc's result directly.
 *
 * Try:
 * - Add array_get with bounds checking.
 * - Add array_pop and array_insert.
 * - Store strings by allocating each string separately.
 * - Write tests for zero items and allocation failure paths.
 */
