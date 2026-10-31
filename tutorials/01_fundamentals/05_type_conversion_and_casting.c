/*
 * LESSON 05 — TYPE CONVERSION AND CASTING
 */
#include <stdio.h>

int main(void)
{
    int whole = 7;
    int divisor = 2;

    // Integer division discards the fractional part.
    double integer_division = whole / divisor;

    // Usual arithmetic conversions: cast one operand to double.
    double floating_division = (double)whole / divisor;

    // Implicit conversion: int value is converted to double.
    double converted = whole;

    // Explicit conversion: fractional part is discarded when converting to int.
    int truncated = (int)3.99;

    printf("Integer division: %.2f\n", integer_division);
    printf("Floating division: %.2f\n", floating_division);
    printf("Implicit conversion: %.2f\n", converted);
    printf("Explicit conversion: %d\n", truncated);

    // Be careful: converting an out-of-range floating value to an integer
    // is not a safe way to clamp or validate a value.

    return 0;
}

/*
 * Remember:
 * - Integer / integer performs integer division.
 * - A cast changes how an expression is evaluated or converted.
 * - Conversion can lose information (for example, double to int).
 *
 * Try:
 * 1. Calculate average marks using double.
 * 2. Compare 5 / 2 with 5.0 / 2.
 * 3. Convert a Celsius value to Fahrenheit.
 */
