/*
 * LESSON 22 — BITWISE OPERATORS
 * Bitwise operations work on integer representations.
 */
#include <stdio.h>

int main(void)
{
    unsigned int a = 12U; // Binary: 1100
    unsigned int b = 10U; // Binary: 1010

    printf("a & b = %u\n", a & b);   // AND: 1000 = 8
    printf("a | b = %u\n", a | b);   // OR: 1110 = 14
    printf("a ^ b = %u\n", a ^ b);   // XOR: 0110 = 6
    printf("a << 1 = %u\n", a << 1); // Shift left.
    printf("a >> 1 = %u\n", a >> 1); // Shift right.

    unsigned int flags = 0U;
    flags |= (1U << 1);  // Set bit 1.
    flags |= (1U << 3);  // Set bit 3.
    flags &= ~(1U << 1); // Clear bit 1.
    printf("flags = %u\n", flags);

    return 0;
}

/*
 * Bitwise: &, |, ^, ~, <<, >>
 * Logical: &&, ||, !
 * Do not confuse these groups.
 * Prefer unsigned integers for bit manipulation.
 * Shift counts must be non-negative and less than the width of the type.
 *
 * Try:
 * 1. Check whether a number is odd using n & 1U.
 * 2. Set, clear and toggle a selected bit.
 * 3. Count set bits in an unsigned integer.
 */
