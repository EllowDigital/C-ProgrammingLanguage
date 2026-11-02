/*
 * LESSON 03 — FUNDAMENTAL DATA TYPES
 *
 * C's fundamental types include integer types, character type, floating
 * types, _Bool, and void. Exact sizes/ranges depend on the implementation.
 */
#include <stdbool.h>
#include <stdio.h>

int main(void)
{
    char letter = 'A';
    signed char signed_byte = -10;
    unsigned char small_count = 250;

    short int short_value = 120;
    int population = 250000;
    unsigned int positive_count = 42U;
    long int distance = 1000000L;
    long long int large_value = 9000000000LL;

    float temperature = 36.5f;
    double precise_value = 3.141592653589793;
    long double extended_value = 3.141592653589793238L;

    bool is_learning = true; // bool/true/false are provided by stdbool.h.
    _Bool ready = 0;         // _Bool is built into C.

    printf("char: %c\n", letter);
    printf("signed char: %hhd\n", signed_byte);
    printf("unsigned char: %hhu\n", small_count);
    printf("short: %hd\n", short_value);
    printf("int: %d\n", population);
    printf("unsigned int: %u\n", positive_count);
    printf("long: %ld\n", distance);
    printf("long long: %lld\n", large_value);
    printf("float: %.2f\n", temperature);
    printf("double: %.15f\n", precise_value);
    printf("long double: %.18Lf\n", extended_value);
    printf("bool: %d, _Bool: %d\n", is_learning, ready);

    printf("\nSizes in bytes (this system):\n");
    printf("char: %zu\n", sizeof(char)); // sizeof(char) is always 1 byte.
    printf("short: %zu\n", sizeof(short));
    printf("int: %zu\n", sizeof(int));
    printf("long: %zu\n", sizeof(long));
    printf("long long: %zu\n", sizeof(long long));
    printf("float: %zu\n", sizeof(float));
    printf("double: %zu\n", sizeof(double));
    printf("long double: %zu\n", sizeof(long double));

    return 0;
}

/*
 * Format specifiers to remember:
 * printf: %d int, %u unsigned, %ld long, %lld long long,
 *         %f float/double, %Lf long double, %c char, %zu size_t.
 * scanf:  %f float*, %lf double*, %Lf long double*.
 *
 * Notes:
 * - In printf, float arguments are promoted to double, so use %f.
 * - In scanf, use the exact pointer format: %f for float and %lf for double.
 * - %zu is the portable format for sizeof's result.
 * - Do not assume int is always 4 bytes or long is always 8 bytes.
 * - Use limits from <limits.h> and <float.h> when ranges matter.
 *
 * Try:
 * 1. Print sizeof for every type on your own computer.
 * 2. Include <limits.h> and print INT_MIN and INT_MAX.
 * 3. Compare the precision of float and double.
 */
