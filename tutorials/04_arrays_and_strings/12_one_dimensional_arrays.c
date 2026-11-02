/*
 * LESSON 12 — ONE-DIMENSIONAL ARRAYS
 */
#include <stdio.h>

int main(void)
{
    int marks[5] = {78, 85, 91, 67, 88};
    size_t count = sizeof marks / sizeof marks[0];

    printf("Elements:\n");
    for (size_t i = 0; i < count; ++i)
    {
        printf("marks[%zu] = %d\n", i, marks[i]);
    }

    int total = 0;
    int maximum = marks[0];
    for (size_t i = 0; i < count; ++i)
    {
        total += marks[i];
        if (marks[i] > maximum)
        {
            maximum = marks[i];
        }
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (double)total / count);
    printf("Maximum = %d\n", maximum);

    // Update an element by its index.
    marks[0] = 80;
    printf("Updated first mark = %d\n", marks[0]);

    return 0;
}

/*
 * Array facts:
 * - Elements have the same type and occupy contiguous storage.
 * - Indexing starts at 0; last valid index is length - 1.
 * - C does not automatically check array bounds.
 * - Accessing outside the array is undefined behaviour.
 * - sizeof array works here because marks is an actual array in this scope.
 *
 * Try:
 * 1. Read n values (with a fixed maximum capacity) and calculate average.
 * 2. Search for a value using linear search.
 * 3. Reverse an array in place.
 * 4. Find second largest value.
 */
