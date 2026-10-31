# Lesson 53 — Integer representation, conversions and undefined behaviour

## Integer types

The standard guarantees minimum ranges and relationships between types; it does not require every machine to use the same size for every type.

Use:
- int for ordinary integer calculations when its range is sufficient;
- size_t for object sizes and array lengths;
- ptrdiff_t for pointer differences within the same array object;
- int32_t or uint32_t when an exact 32-bit type is available and a format requires it;
- uintmax_t for the widest standard unsigned integer type.

Read limits.h and stdint.h. Do not assume long is always 64 bits or int is always 32 bits.

## Promotions and conversions

Small integer types such as char and short are generally promoted before arithmetic. When signed and unsigned operands are mixed, conversion rules can produce surprising results.

~~~c
int count = 5;
unsigned int capacity = 10U;

if (count < capacity) {
    /* Understand conversions before relying on this condition. */
}
~~~

Prefer consistent types. Validate ranges before converting between domains.

## Overflow

Unsigned arithmetic is defined modulo one more than the maximum representable value. Signed integer overflow is undefined behaviour.

Never use signed overflow as a wraparound technique. Check the operation before executing it.

~~~c
#include <limits.h>

int safe_add_nonnegative(int a, int b, int *result)
{
    if (result == 0 || a < 0 || b < 0 || a > INT_MAX - b) {
        return 0;
    }
    *result = a + b;
    return 1;
}
~~~

For size calculations, check multiplication before allocating:

~~~c
#include <stdint.h>

if (count > SIZE_MAX / sizeof *items) {
    /* Byte count cannot be represented in size_t. */
}
~~~

## Undefined behaviour (UB)

UB means the C standard imposes no requirements on what happens. It is not simply an error that always crashes.

Examples:
- accessing an array outside its bounds;
- dereferencing a null, dangling or invalid pointer;
- signed integer overflow;
- accessing an object through an incompatible pointer type in violation of aliasing rules;
- shifting by a negative count or by a count at least the operand width;
- using an uninitialised automatic object where its value is indeterminate;
- violating library function requirements.

A compiler can optimise on the assumption that a well-defined program does not execute UB. Code that appeared to work at low optimisation can behave differently under optimisation.

## Three terms that are not interchangeable

- **Undefined:** the standard imposes no requirements.
- **Unspecified:** one of several permitted behaviours may occur; the implementation need not document which one.
- **Implementation-defined:** the implementation chooses and documents a behaviour.

## Defensive compilation

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Wconversion -Wsign-conversion program.c
gcc -std=c11 -g -fsanitize=address,undefined program.c -o program
~~~

Sanitizers can detect many defects on tested execution paths. They cannot prove the absence of all UB.

## Exercises

1. Find a mixed signed/unsigned comparison and explain its conversions.
2. Write checked addition and multiplication functions.
3. Explain why array[index] is invalid when index equals count.
4. Use a sanitizer to find an intentional out-of-bounds access, then fix it.
