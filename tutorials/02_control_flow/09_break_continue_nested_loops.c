/*
 * LESSON 09 — break, continue AND NESTED LOOPS
 */
#include <stdio.h>

int main(void)
{
    for (int i = 1; i <= 10; ++i)
    {
        if (i == 4)
        {
            continue; // Skip this iteration.
        }
        if (i == 8)
        {
            break; // Exit the nearest loop.
        }
        printf("%d ", i);
    }
    printf("\n");

    // Nested loops: a loop inside another loop.
    for (int row = 1; row <= 3; ++row)
    {
        for (int col = 1; col <= 4; ++col)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

/*
 * break exits the nearest enclosing loop or switch.
 * continue skips to the next loop iteration.
 * Nested loops are useful for tables, grids and matrix traversal.
 *
 * Try:
 * 1. Print a right-angled triangle of stars.
 * 2. Print a 1-10 multiplication table.
 * 3. Print all prime numbers between 2 and 100.
 */
