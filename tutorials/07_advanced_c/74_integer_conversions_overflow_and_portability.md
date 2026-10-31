# Lesson 74 — Integer conversions, overflow, shifts and portable arithmetic

Integer bugs are among the most common sources of subtle C defects. Correct code requires reasoning about type rank, signedness, representable ranges and conversion rules.

## 1. Integer types and ranges

C guarantees minimum ranges and relationships, not that every implementation uses the same number of bits for every type.

Use size_t for sizes and object counts; ptrdiff_t for valid pointer differences; int_leastN_t when at least N bits are required; int_fastN_t when a fast type with at least N bits is wanted; and intN_t only when an exact-width type exists and the program needs it.

Use sizeof and headers such as limits.h and stdint.h rather than guessing.

## 2. Integer promotions

Types narrower than int are commonly promoted to int or unsigned int before arithmetic. An expression's type may therefore differ from the declared types of its operands.

~~~c
unsigned char a = 250;
unsigned char b = 10;
int result = a + b;
~~~

The result is calculated after promotion. Assigning it back to a narrow type may convert it again.

## 3. Usual arithmetic conversions

When arithmetic operands have different types, C applies conversion rules to determine a common type. Mixed signed/unsigned expressions deserve special care.

~~~c
int signed_count = -1;
unsigned int capacity = 8U;

/* Do not assume this comparison behaves like signed arithmetic. */
if (signed_count < capacity) {
    /* The signed operand may be converted to unsigned. */
}
~~~

A negative signed value converted to an unsigned type is reduced modulo one more than the maximum value of that unsigned type. Prefer consistent types and validate values before conversion.

## 4. Signed and unsigned overflow

Unsigned arithmetic wraps modulo 2^N for an N-bit unsigned type. Signed overflow is undefined behaviour.

~~~c
#include <limits.h>
#include <stddef.h>

int checked_add(int a, int b, int *out)
{
    if (out == NULL) return 0;
    if (b > 0 && a > INT_MAX - b) return 0;
    if (b < 0 && a < INT_MIN - b) return 0;
    *out = a + b;
    return 1;
}
~~~

Do not write if (a + b < a) as a signed-overflow detector: the addition may already have undefined behaviour.

## 5. Checked multiplication for allocation

~~~c
#include <stdint.h>
#include <stddef.h>

int checked_array_bytes(size_t count, size_t element_size, size_t *bytes)
{
    if (bytes == NULL) return 0;
    if (element_size != 0 && count > SIZE_MAX / element_size) return 0;
    *bytes = count * element_size;
    return 1;
}
~~~

Use this before calculating count multiplied by sizeof an element.

## 6. Shifts and bitwise operations

Before shifting, ensure the shift count is non-negative and less than the width of the promoted left operand. Understand whether the left operand is signed or unsigned. Avoid relying on implementation-specific behaviour for signed right shifts. Prefer unsigned types for bit masks.

~~~c
#include <stdint.h>

int has_bit_u32(uint32_t value, unsigned int bit)
{
    if (bit >= 32U) return 0;
    return (value & (UINT32_C(1) << bit)) != 0;
}
~~~

## 7. Floating-point conversions

Converting a floating value to an integer discards the fractional part toward zero when the value is representable. If the integral result cannot be represented, behaviour is undefined. Check range and finiteness before conversion when input may be untrusted.

Floating-point equality is often inappropriate for calculated values. Use a tolerance chosen for the scale and error characteristics of the problem.

## 8. Undefined, unspecified and implementation-defined

- Undefined behaviour: the standard imposes no requirements.
- Unspecified behaviour: one of multiple permitted outcomes occurs; the implementation need not document which.
- Implementation-defined behaviour: the implementation chooses and documents a behaviour.

These terms have precise meanings. Do not label every surprising result compiler-dependent.

## 9. Practical compiler checks

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Wconversion -Wsign-conversion program.c -o program
~~~

Warnings are diagnostic aids, not a substitute for understanding the language rules.

## Exercises

1. Predict the type and value of expressions involving char, short, int and unsigned int.
2. Write checked subtraction and checked multiplication.
3. Validate a bit index before creating a mask.
4. Explain why signed overflow cannot be used as a wraparound mechanism.
5. Find a mixed signed/unsigned comparison in an old program and make its intent explicit.
