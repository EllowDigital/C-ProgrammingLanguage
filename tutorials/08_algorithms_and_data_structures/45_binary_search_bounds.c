/*
 * LESSON 45 — LOWER BOUND, UPPER BOUND AND INSERTION POSITION
 */
#include <stddef.h>
#include <stdio.h>

/* First index whose value is >= target; returns length if none exists. */
static size_t lower_bound(const int values[], size_t length, int target)
{
    size_t low = 0;
    size_t high = length;

    while (low < high)
    {
        size_t middle = low + (high - low) / 2;

        if (values[middle] < target)
        {
            low = middle + 1;
        }
        else
        {
            high = middle;
        }
    }
    return low;
}

/* First index whose value is > target; returns length if none exists. */
static size_t upper_bound(const int values[], size_t length, int target)
{
    size_t low = 0;
    size_t high = length;

    while (low < high)
    {
        size_t middle = low + (high - low) / 2;

        if (values[middle] <= target)
        {
            low = middle + 1;
        }
        else
        {
            high = middle;
        }
    }
    return low;
}

int main(void)
{
    const int values[] = {1, 2, 2, 2, 4, 7, 9};
    const size_t length = sizeof values / sizeof values[0];
    int target = 2;

    size_t first = lower_bound(values, length, target);
    size_t after_last = upper_bound(values, length, target);

    printf("First occurrence index: %zu\n", first);
    printf("Count of target: %zu\n", after_last - first);
    printf("Insertion position for 5: %zu\n", lower_bound(values, length, 5));

    return 0;
}

/*
 * Binary search requires sorted data and a consistent ordering.
 * The half-open interval [low, high) avoids using length as an array index.
 * The midpoint expression low + (high - low) / 2 avoids low + high overflow.
 *
 * Try:
 * 1. Return the first and last index of a target, or -1 if absent.
 * 2. Find the first element greater than or equal to a floating-point key.
 * 3. Explain how duplicate values change a basic binary search result.
 */
