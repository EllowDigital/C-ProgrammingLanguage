/*
 * LESSON 11 — RECURSION
 *
 * A recursive function calls itself. It needs a base case to stop.
 */
#include <stdio.h>

unsigned long long factorial(unsigned int n)
{
    if (n <= 1U)
    {
        return 1ULL; // Base case.
    }
    return (unsigned long long)n * factorial(n - 1U);
}

unsigned long long fibonacci(unsigned int n)
{
    if (n <= 1U)
    {
        return n;
    }
    return fibonacci(n - 1U) + fibonacci(n - 2U);
}

int main(void)
{
    unsigned int n = 5U;
    printf("%u! = %llu\n", n, factorial(n));

    printf("First 10 Fibonacci values: ");
    for (unsigned int i = 0; i < 10U; ++i)
    {
        printf("%llu ", fibonacci(i));
    }
    printf("\n");

    return 0;
}

/*
 * Important:
 * - Recursion uses call-stack memory.
 * - Missing/incorrect base cases can cause unbounded calls.
 * - This simple recursive Fibonacci repeats work and is inefficient.
 * - Integer overflow is possible; unsigned wraparound is defined modulo
 *   the type range, but the result is no longer the mathematical answer.
 *
 * Try:
 * 1. Sum integers from 1 to n recursively.
 * 2. Find GCD recursively using Euclid's algorithm.
 * 3. Implement Fibonacci iteratively and compare efficiency.
 */
