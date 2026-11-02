/*
 * LESSON 08 — LOOPS
 */
#include <stdio.h>

int main(void)
{
    // for: useful when the number of iterations is known.
    for (int i = 1; i <= 5; ++i)
    {
        printf("%d ", i);
    }
    printf("\n");

    // while: checks the condition before each iteration.
    int count = 3;
    while (count > 0)
    {
        printf("Countdown: %d\n", count);
        --count;
    }

    // do-while: body executes at least once.
    int choice;
    do
    {
        printf("Enter 0 to exit: ");
        if (scanf("%d", &choice) != 1)
        {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }
    } while (choice != 0);

    // Sum 1 through 100.
    int sum = 0;
    for (int n = 1; n <= 100; ++n)
    {
        sum += n;
    }
    printf("Sum 1..100 = %d\n", sum);

    return 0;
}

/*
 * Loop anatomy:
 * for (initialisation; condition; update) { body }
 * while (condition) { body }
 * do { body } while (condition);
 *
 * Avoid infinite loops unless intentional and controlled.
 * Ensure the loop variable eventually makes the condition false.
 *
 * Try:
 * 1. Print a multiplication table.
 * 2. Find factorial of a positive integer (consider overflow).
 * 3. Count digits of an integer.
 * 4. Print Fibonacci terms.
 */
