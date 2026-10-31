/*
 * LESSON 06 — OPERATORS AND EXPRESSIONS
 */
#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int a = 17, b = 5;

    printf("Arithmetic: + %d, - %d, * %d, / %d, %% %d\n",
           a + b, a - b, a * b, a / b, a % b);

    int x = 10;
    x += 3; // x = x + 3
    x *= 2; // x = x * 2
    printf("Compound assignment: %d\n", x);

    int p = 4;
    printf("Prefix ++p: %d\n", ++p); // increment, then use.
    printf("Postfix p++: %d\n", p++); // use, then increment.
    printf("After postfix: %d\n", p);

    printf("Relational: %d %d %d\n", a > b, a == b, a != b);
    printf("Logical: %d %d %d\n", (a > 0 && b > 0),
           (a < 0 || b > 0), !(a == b));

    int maximum = (a > b) ? a : b; // Conditional operator.
    printf("Maximum: %d\n", maximum);

    unsigned int flags = 0U;
    flags |= 1U; // Set bit 0.
    flags |= 4U; // Set bit 2.
    printf("Bitwise flags: %u, bit 2 set? %d\n",
           flags, (flags & 4U) != 0U);

    (void)sizeof(bool); // sizeof expression example; suppress unused concerns.

    return 0;
}

/*
 * Operator groups:
 * arithmetic + - * / %
 * relational < <= > >= == !=
 * logical && || !
 * assignment = += -= *= /= %=
 * increment/decrement ++ --
 * conditional ?:
 * bitwise & | ^ ~ << >>
 *
 * Avoid expressions such as i = i++ + ++i; modifying the same scalar
 * multiple times without sequencing can cause undefined behaviour.
 * Use parentheses for clarity and never divide by zero.
 *
 * Try:
 * 1. Make a calculator for two integers.
 * 2. Check whether a number is divisible by both 3 and 5.
 * 3. Use the conditional operator to find the smaller of two numbers.
 */
