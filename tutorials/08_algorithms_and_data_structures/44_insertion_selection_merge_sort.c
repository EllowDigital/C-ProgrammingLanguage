/*
 * LESSON 44 — INSERTION SORT, SELECTION SORT AND MERGE SORT
 */
#include <stdio.h>
#include <stdlib.h>

static void insertion_sort(int values[], size_t length)
{
    for (size_t index = 1; index < length; ++index)
    {
        int current = values[index];
        size_t position = index;

        while (position > 0 && values[position - 1] > current)
        {
            values[position] = values[position - 1];
            --position;
        }
        values[position] = current;
    }
}

static void selection_sort(int values[], size_t length)
{
    for (size_t start = 0; start < length; ++start)
    {
        size_t smallest = start;

        for (size_t index = start + 1; index < length; ++index)
        {
            if (values[index] < values[smallest])
            {
                smallest = index;
            }
        }

        if (smallest != start)
        {
            int temporary = values[start];
            values[start] = values[smallest];
            values[smallest] = temporary;
        }
    }
}

static void merge(int values[], int temporary[], size_t low, size_t middle, size_t high)
{
    size_t left = low;
    size_t right = middle;
    size_t output = low;

    while (left < middle && right < high)
    {
        if (values[left] <= values[right])
        {
            temporary[output++] = values[left++];
        }
        else
        {
            temporary[output++] = values[right++];
        }
    }
    while (left < middle)
    {
        temporary[output++] = values[left++];
    }
    while (right < high)
    {
        temporary[output++] = values[right++];
    }
    for (size_t index = low; index < high; ++index)
    {
        values[index] = temporary[index];
    }
}

static void merge_sort_range(int values[], int temporary[], size_t low, size_t high)
{
    if (high - low < 2)
    {
        return;
    }

    size_t middle = low + (high - low) / 2;
    merge_sort_range(values, temporary, low, middle);
    merge_sort_range(values, temporary, middle, high);
    merge(values, temporary, low, middle, high);
}

static int merge_sort(int values[], size_t length)
{
    if (length < 2)
    {
        return 1;
    }

    int *temporary = malloc(length * sizeof *temporary);
    if (temporary == NULL)
    {
        return 0;
    }

    merge_sort_range(values, temporary, 0, length);
    free(temporary);
    return 1;
}

static void print_array(const int values[], size_t length)
{
    for (size_t index = 0; index < length; ++index)
    {
        printf("%d ", values[index]);
    }
    putchar('\n');
}

int main(void)
{
    int first[] = {9, 2, 7, 4, 1, 8};
    int second[] = {9, 2, 7, 4, 1, 8};
    int third[] = {9, 2, 7, 4, 1, 8};
    size_t length = sizeof first / sizeof first[0];

    insertion_sort(first, length);
    selection_sort(second, length);

    if (!merge_sort(third, length))
    {
        fputs("Could not allocate merge buffer.\n", stderr);
        return 1;
    }

    puts("Insertion sort:");
    print_array(first, length);
    puts("Selection sort:");
    print_array(second, length);
    puts("Merge sort:");
    print_array(third, length);
    return 0;
}

/*
 * Typical time complexity:
 * - Insertion sort: O(n^2) average/worst; O(n) when already sorted.
 * - Selection sort: O(n^2) comparisons.
 * - Merge sort: O(n log n) time, O(n) extra array storage.
 *
 * Merge sort is stable in this implementation because equal values are
 * taken from the left half first. Stability matters when sorting records
 * by multiple keys.
 *
 * Try:
 * 1. Count comparisons and writes for each algorithm.
 * 2. Adapt insertion sort to sort structures by a selected field.
 * 3. Explain why merge sort needs extra memory.
 */
