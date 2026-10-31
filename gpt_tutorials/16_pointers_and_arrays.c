/*
 * LESSON 16 — POINTERS AND ARRAYS
 */
#include <stdio.h>

int main(void)
{
    int values[] = {10, 20, 30, 40};
    size_t length = sizeof values / sizeof values[0];
    int *ptr = values; // Array expression converts to pointer to first element.

    for (size_t i = 0; i < length; ++i) {
        printf("Index %zu: array=%d pointer=%d\n",
               i, values[i], *(ptr + i));
    }

    // Pointer arithmetic moves by elements, not by individual bytes.
    printf("Second element: %d\n", *(ptr + 1));

    // A function receives a pointer and a separate length.
    int total = 0;
    for (size_t i = 0; i < length; ++i) {
        total += *(ptr + i);
    }
    printf("Total = %d\n", total);

    return 0;
}

/*
 * In most expressions, an array converts to a pointer to its first element.
 * An array is not itself a pointer: sizeof(array) gives the whole array
 * size only where the array type is still known.
 * Pointer arithmetic is valid within an array and one position past its end;
 * the one-past pointer must not be dereferenced.
 *
 * Try:
 * 1. Traverse an array using only pointer notation.
 * 2. Write a function that accepts int *data and size_t length.
 * 3. Find the minimum using pointers.
 */
