/*
 * LESSON 31 — TYPE QUALIFIERS AND CONST CORRECTNESS
 */
#include <stdio.h>

void print_values(const int values[], size_t length)
{
    // const promises this function will not modify array elements through
    // this parameter.
    for (size_t i = 0; i < length; ++i)
    {
        printf("%d ", values[i]);
    }
    printf("\n");
}

int main(void)
{
    int score = 85;
    const int maximum = 100; // Cannot assign a new value to maximum.

    int *pointer_to_changeable = &score;
    *pointer_to_changeable = 90;

    const int *pointer_to_read_only = &score;
    printf("Read through const pointer: %d\n", *pointer_to_read_only);
    // *pointer_to_read_only = 95; // Not allowed through this pointer.

    int *const fixed_pointer = &score; // Pointer cannot point elsewhere.
    *fixed_pointer = 92;               // But the pointed-to int is changeable.
    // fixed_pointer = &maximum;       // Not allowed.

    int values[] = {3, 6, 9};
    print_values(values, sizeof values / sizeof values[0]);

    printf("Score: %d / %d\n", score, maximum);
    return 0;
}

/*
 * const: prevents modification through that identifier/pointer.
 * volatile: tells the compiler an object may change for reasons outside
 *            ordinary program flow; often relevant to hardware registers.
 * restrict (C99): promises a restricted aliasing relationship for a pointer;
 *                 use only when that promise is true.
 *
 * Pointer declarations:
 *   const int *p   pointer to const int (cannot modify *p through p)
 *   int *const p   const pointer to int (cannot change p itself)
 *   const int *const p  const pointer to const int
 *
 * volatile is not a general thread-synchronisation mechanism. Use C atomics
 * for inter-thread synchronisation.
 *
 * Try:
 * 1. Write a function that accepts const char *text.
 * 2. Explain const int *p versus int *const p.
 * 3. Read about <stdatomic.h> after learning concurrency basics.
 */
