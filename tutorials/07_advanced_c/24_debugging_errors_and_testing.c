/*
 * LESSON 24 — DEBUGGING, ERRORS AND TESTING
 */
#include <assert.h>
#include <stdio.h>

int divide(int numerator, int denominator, int *result)
{
    if (result == NULL || denominator == 0)
    {
        return 0; // Report failure.
    }
    *result = numerator / denominator;
    return 1; // Report success.
}

int main(void)
{
    int answer = 0;
    assert(divide(12, 3, &answer) == 1);
    assert(answer == 4);

    if (!divide(10, 0, &answer))
    {
        puts("Cannot divide by zero.");
    }

    puts("Basic tests passed.");
    return 0;
}

/*
 * Error categories:
 * - Syntax/compile errors: grammar or declarations are invalid.
 * - Warnings: suspicious code; investigate them.
 * - Link errors: missing definitions or libraries.
 * - Runtime errors: failures while the program runs.
 * - Logic errors: the program runs but the result is wrong.
 *
 * Debug workflow:
 * 1. Reproduce the issue with a small input.
 * 2. Read compiler diagnostics carefully.
 * 3. Inspect variable values and control flow.
 * 4. Reduce the program to a minimal example.
 * 5. Add normal, boundary and invalid-input tests.
 *
 * Compile:
 * gcc -std=c11 -Wall -Wextra -Wpedantic -g file.c -o app
 * Some systems support sanitizers:
 * gcc -std=c11 -g -fsanitize=address,undefined file.c -o app
 *
 * assert is useful during development; assertions may be disabled with NDEBUG.
 *
 * Try:
 * 1. Test a function with zero, negative and very large inputs.
 * 2. Fix an intentional off-by-one array error.
 * 3. Use a debugger breakpoint and step through a loop.
 */
