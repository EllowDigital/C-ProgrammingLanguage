/*
 * LESSON 25 — SEARCHING AND SORTING
 */
#include <stddef.h>
#include <stdio.h>

int linear_search(const int array[], size_t length, int target)
{
    for (size_t i = 0; i < length; ++i)
    {
        if (array[i] == target)
        {
            return (int)i;
        }
    }
    return -1;
}

void bubble_sort(int array[], size_t length)
{
    for (size_t end = length; end > 1; --end)
    {
        int swapped = 0;
        for (size_t i = 1; i < end; ++i)
        {
            if (array[i - 1] > array[i])
            {
                int temporary = array[i - 1];
                array[i - 1] = array[i];
                array[i] = temporary;
                swapped = 1;
            }
        }
        if (!swapped)
        {
            break;
        }
    }
}

int binary_search(const int array[], size_t length, int target)
{
    size_t low = 0;
    size_t high = length; // Half-open range [low, high).

    while (low < high)
    {
        size_t middle = low + (high - low) / 2;
        if (array[middle] == target)
        {
            return (int)middle;
        }
        if (array[middle] < target)
        {
            low = middle + 1;
        }
        else
        {
            high = middle;
        }
    }
    return -1;
}

int main(void)
{
    int values[] = {9, 2, 7, 4, 1};
    size_t length = sizeof values / sizeof values[0];

    printf("Linear search for 7: index %d\n", linear_search(values, length, 7));

    bubble_sort(values, length);
    printf("Sorted: ");
    for (size_t i = 0; i < length; ++i)
    {
        printf("%d ", values[i]);
    }
    printf("\nBinary search for 7: index %d\n", binary_search(values, length, 7));
    return 0;
}

/*
 * Linear search: O(n), works on unsorted data.
 * Binary search: O(log n), requires sorted data.
 * Bubble sort: O(n^2) average/worst case; useful for learning, not large data.
 *
 * Try:
 * 1. Implement selection sort and insertion sort.
 * 2. Find first and last occurrence in a sorted array.
 * 3. Compare the number of comparisons in linear and binary search.
 */
