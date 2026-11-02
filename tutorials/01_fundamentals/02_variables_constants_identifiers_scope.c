/*
 * LESSON 02 — VARIABLES, CONSTANTS, IDENTIFIERS AND SCOPE
 *
 * Declaration: int score;
 * Initialisation: int score = 80;
 * Assignment: score = 90; (after declaration)
 */
#include <stdio.h>

int global_count = 100; // File-scope variable; visible below its declaration.

void demonstrate_static(void)
{
    static int calls = 0; // Static storage duration: retains value between calls.
    int local = 1;        // Automatic local variable: new each call.
    ++calls;
    printf("Call %d, local = %d\n", calls, local);
}

int main(void)
{
    int score;           // Declared, not yet initialised.
    score = 75;          // Assign before reading.
    score = 82;          // Reassignment replaces the old value.
    int attendance = 95; // Declaration and initialisation together.

    const int MAX_MARKS = 100;               // Cannot be modified through this identifier.
    int first = 10, second = 20, third = 30; // Multiple declarations.

    printf("Score: %d / %d\n", score, MAX_MARKS);
    printf("Attendance: %d%%\n", attendance);
    printf("Values: %d, %d, %d\n", first, second, third);
    printf("Global count: %d\n", global_count);

    {
        int block_value = 7; // Block scope: only usable inside these braces.
        printf("Block value: %d\n", block_value);
    }
    // block_value is out of scope here.

    demonstrate_static();
    demonstrate_static();

    return 0;
}

/*
 * Identifier rules:
 * - Use letters, digits and underscore; first character cannot be a digit.
 * - Names are case-sensitive: total and Total differ.
 * - A keyword (int, return, while, etc.) cannot be an identifier.
 * - Spaces and hyphens are not valid in identifiers.
 * - Prefer descriptive names: total_marks, item_count.
 *
 * Important:
 * - Reading an uninitialised automatic variable has undefined behaviour.
 * - const prevents modification through that name; it does not necessarily
 *   mean the object is a compile-time constant expression in C.
 *
 * Try:
 * 1. Add a variable called total_price and update it twice.
 * 2. Create a const tax_rate and calculate tax.
 * 3. Call demonstrate_static five times and explain the output.
 */
