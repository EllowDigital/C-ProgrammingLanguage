/*
 * LESSON 40 — PREPROCESSOR, CONDITIONAL COMPILATION AND SAFE MACROS
 */
#include <stdio.h>

#define ARRAY_COUNT(array) (sizeof(array) / sizeof((array)[0]))
#define SQUARE(value) ((value) * (value))

/* A statement-like macro should behave as one statement. */
#define PRINT_IF_POSITIVE(value)                                                                   \
    do                                                                                             \
    {                                                                                              \
        if ((value) > 0)                                                                           \
        {                                                                                          \
            printf("%d is positive\n", (value));                                                   \
        }                                                                                          \
    } while (0)

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L
#define C_STANDARD_LABEL "C11 or newer"
#else
#define C_STANDARD_LABEL "older than C11 or compiler extension mode"
#endif

int main(void)
{
    int values[] = {2, 4, 6, 8};
    int number = 5;

    printf("Detected language mode: %s\n", C_STANDARD_LABEL);
    printf("Array elements: %zu\n", ARRAY_COUNT(values));
    printf("Square: %d\n", SQUARE(number));
    PRINT_IF_POSITIVE(number);

#ifdef DEBUG
    puts("Debug-only message enabled.");
#endif

    return 0;
}

/*
 * Preprocessor directives run before the C compiler parses the translation
 * unit. Common directives:
 * - #include: include a header.
 * - #define / #undef: define and remove macros.
 * - #if / #elif / #else / #endif: conditionally include source.
 * - #ifdef / #ifndef: test whether a macro is defined.
 * - #error: stop compilation with a message.
 *
 * Macro safety:
 * - Parenthesize every parameter use and the entire replacement expression.
 * - A macro parameter may be evaluated more than once.
 * - Prefer an inline function when a macro is not needed.
 * - Use include guards in your own headers.
 *
 * Try:
 * 1. Compile with -DDEBUG and without it.
 * 2. Write a MAX macro, then identify the multiple-evaluation problem.
 * 3. Replace a simple function-like macro with a static inline function.
 */
