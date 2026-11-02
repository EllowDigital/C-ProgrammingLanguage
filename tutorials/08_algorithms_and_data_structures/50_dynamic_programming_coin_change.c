/*
 * LESSON 50 — DYNAMIC PROGRAMMING: MINIMUM COIN CHANGE
 */
#include <limits.h>
#include <stdio.h>

#define AMOUNT 11
#define COIN_COUNT 3

int main(void)
{
    const int coins[COIN_COUNT] = {1, 3, 4};
    int minimum[AMOUNT + 1];
    int previous_coin[AMOUNT + 1];

    minimum[0] = 0;
    previous_coin[0] = 0;

    for (int value = 1; value <= AMOUNT; ++value)
    {
        minimum[value] = INT_MAX;
        previous_coin[value] = -1;

        for (int coin_index = 0; coin_index < COIN_COUNT; ++coin_index)
        {
            int coin = coins[coin_index];

            if (coin <= value && minimum[value - coin] != INT_MAX &&
                minimum[value - coin] + 1 < minimum[value])
            {
                minimum[value] = minimum[value - coin] + 1;
                previous_coin[value] = coin;
            }
        }
    }

    if (minimum[AMOUNT] == INT_MAX)
    {
        puts("The amount cannot be formed.");
        return 1;
    }

    printf("Minimum coins for %d: %d\n", AMOUNT, minimum[AMOUNT]);
    printf("One solution: ");

    int remaining = AMOUNT;
    while (remaining > 0)
    {
        int coin = previous_coin[remaining];
        if (coin <= 0)
        {
            fputs("Internal reconstruction error.\n", stderr);
            return 1;
        }
        printf("%d ", coin);
        remaining -= coin;
    }
    putchar('\n');

    return 0;
}

/*
 * Dynamic programming is useful when a problem has:
 * - overlapping subproblems: the same smaller problem appears repeatedly;
 * - optimal substructure: an optimal solution can be built from smaller
 *   optimal solutions.
 *
 * This bottom-up version stores the best answer for every amount from 0 to
 * AMOUNT. Its time cost is O(AMOUNT * COIN_COUNT).
 *
 * Try:
 * 1. Change the coin set and amount.
 * 2. Return the number of ways to make an amount, not the minimum coins.
 * 3. Solve Fibonacci with memoisation and compare it with naive recursion.
 */
