/*
 * LESSON 33 — INTEGER RULES, CONVERSIONS AND OVERFLOW
 *
 * Run with:
 *   gcc -std=c11 -Wall -Wextra -Wpedantic lesson.c -o lesson
 *
 * The important idea: C expressions are evaluated according to type rules.
 * A value that looks mathematically valid can still be unsafe in a C type.
 */
#include <limits.h>
#include <stdio.h>

static int add_nonnegative(int left, int right, int *result)
{
    if (result == NULL || left < 0 || right < 0)
    {
        return 0;
    }

    /* Check before adding so signed overflow never occurs. */
    if (left > INT_MAX - right)
    {
        return 0;
    }

    *result = left + right;
    return 1;
}

int main(void)
{
    /* sizeof(char) is exactly 1 byte, but a C byte is CHAR_BIT bits. */
    printf("Bits in one C byte: %d\n", CHAR_BIT);
    printf("sizeof(char): %zu\n", sizeof(char));
    printf("sizeof(int): %zu\n", sizeof(int));
    printf("INT_MIN: %d, INT_MAX: %d\n", INT_MIN, INT_MAX);

    /* Integer promotion: char and short usually promote to int in arithmetic. */
    unsigned char small = 250U;
    int promoted_result = small + 10;
    printf("Promoted arithmetic result: %d\n", promoted_result);

    /* Unsigned arithmetic wraps modulo one more than its maximum value. */
    unsigned int unsigned_value = UINT_MAX;
    unsigned_value += 1U;
    printf("Unsigned wrap result: %u\n", unsigned_value);

    /* Signed overflow is undefined behaviour: never demonstrate it by executing it. */
    int total = 0;
    if (add_nonnegative(20, 22, &total))
    {
        printf("Safe addition: %d\n", total);
    }

    if (!add_nonnegative(INT_MAX, 1, &total))
    {
        puts("The addition would overflow int; it was rejected.");
    }

    /*
     * Conversion reminders:
     * - Integer division discards the fractional part: 7 / 2 is 3.
     * - 7.0 / 2.0 is floating-point division: 3.5.
     * - A cast changes the type used for an expression; it does not make
     *   an out-of-range conversion safe.
     */
    printf("Integer division: %d\n", 7 / 2);
    printf("Floating division: %.1f\n", 7.0 / 2.0);

    return 0;
}

/*
 * Study points:
 * 1. Learn integer promotions and the usual arithmetic conversions.
 * 2. Signed integer overflow is undefined behaviour; unsigned wrap is defined.
 * 3. Check array sizes and arithmetic before allocating or indexing memory.
 * 4. Use limits.h for limits of standard integer types.
 *
 * Try:
 * - Write checked subtraction and multiplication functions.
 * - Explain why comparing signed and unsigned values can surprise you.
 * - Compile with -Wconversion as an additional learning warning.
 */
