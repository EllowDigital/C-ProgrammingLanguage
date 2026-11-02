/*
 * LESSON 34 — ARRAY BOUNDS AND ARRAY PARAMETERS
 */
#include <stddef.h>
#include <stdio.h>

static void print_values(const int values[], size_t length)
{
    /* An array parameter is adjusted to a pointer parameter. */
    for (size_t index = 0; index < length; ++index)
    {
        printf("%d ", values[index]);
    }
    putchar('\n');
}

static int sum_values(const int *values, size_t length)
{
    int sum = 0;
    for (size_t index = 0; index < length; ++index)
    {
        sum += values[index];
    }
    return sum;
}

static void double_values(int values[], size_t length)
{
    for (size_t index = 0; index < length; ++index)
    {
        values[index] *= 2;
    }
}

int main(void)
{
    int scores[] = {72, 85, 91, 66, 88};
    size_t count = sizeof scores / sizeof scores[0];

    printf("Element count: %zu\n", count);
    printf("Array size in bytes: %zu\n", sizeof scores);
    print_values(scores, count);
    printf("Sum: %d\n", sum_values(scores, count));

    double_values(scores, count);
    puts("After doubling:");
    print_values(scores, count);

    /*
     * A function receiving int values[] does not receive the whole array.
     * It receives an address, so pass the element count separately.
     *
     * Never use index == count. Valid indexes are 0 through count - 1.
     * Do not dereference a pointer one element past the array.
     */

    return 0;
}

/*
 * Arrays and pointers are related but are not identical:
 * - An array object owns a fixed number of contiguous elements.
 * - In most expressions, an array expression converts to a pointer to its
 *   first element.
 * - sizeof array in the same scope as the array gives the entire array size.
 * - sizeof a function parameter declared as an array gives pointer size.
 *
 * Try:
 * 1. Write a function that finds the largest element.
 * 2. Write a function that reverses an array in place.
 * 3. Return an error when a requested index is outside the array.
 * 4. Print the address of each element and observe contiguous layout.
 */
