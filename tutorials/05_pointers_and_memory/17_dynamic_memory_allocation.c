/*
 * LESSON 17 — DYNAMIC MEMORY ALLOCATION
 *
 * malloc/calloc/realloc/free are declared in <stdlib.h>.
 */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    size_t count = 5;

    int *values = malloc(count * sizeof *values);
    if (values == NULL)
    {
        fprintf(stderr, "Memory allocation failed.\n");
        return 1;
    }

    for (size_t i = 0; i < count; ++i)
    {
        values[i] = (int)(i + 1U) * 10;
    }

    // Resize. Use a temporary pointer so the original allocation is not lost
    // if realloc fails.
    size_t larger_count = 8;
    int *temporary = realloc(values, larger_count * sizeof *values);
    if (temporary == NULL)
    {
        free(values);
        fprintf(stderr, "Could not resize memory.\n");
        return 1;
    }
    values = temporary;

    for (size_t i = count; i < larger_count; ++i)
    {
        values[i] = 0; // Newly added realloc memory is uninitialised.
    }

    for (size_t i = 0; i < larger_count; ++i)
    {
        printf("%d ", values[i]);
    }
    printf("\n");

    free(values); // Release allocated storage exactly once.
    values = NULL;

    return 0;
}

/*
 * malloc: allocates uninitialised storage.
 * calloc: allocates storage with all bytes set to zero.
 * realloc: changes allocation size; may move the allocation.
 * free: releases dynamically allocated storage.
 *
 * Rules:
 * - Check allocation results against NULL.
 * - Check multiplication/size overflow before large allocations.
 * - Do not use a pointer after free or free the same allocation twice.
 * - Do not assign realloc directly to the only pointer.
 *
 * Try:
 * 1. Allocate an array based on user-provided count (validate count).
 * 2. Calculate sum and average.
 * 3. Free memory on every error path.
 */
