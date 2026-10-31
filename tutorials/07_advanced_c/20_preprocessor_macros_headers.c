/*
 * LESSON 20 — PREPROCESSOR, MACROS AND HEADERS
 */
#include <stdio.h>

#define APP_NAME "C Learning Lab"
#define SQUARE(x) ((x) * (x))

int main(void)
{
    int number = 6;
    printf("%s\n", APP_NAME);
    printf("Square of %d = %d\n", number, SQUARE(number));

#ifdef DEBUG
    puts("Debug build enabled.");
#else
    puts("Debug build disabled.");
#endif
    return 0;
}

/*
 * #include includes declarations from a header during preprocessing.
 * #define creates a macro; macros are textual substitutions.
 * #ifdef/#ifndef/#if support conditional compilation.
 *
 * Macro caution:
 * - Parenthesise macro parameters and the complete expression.
 * - Avoid expressions with side effects in macros (for example, SQUARE(i++)).
 * - Prefer ordinary functions when a macro is not required.
 *
 * Header guard pattern:
 *   #ifndef MY_HEADER_H
 *   #define MY_HEADER_H
 *   void greet(void);
 *   #endif
 *
 * Build with a debug macro:
 *   gcc -std=c11 -DDEBUG file.c -o program
 *
 * Try:
 * 1. Define a macro for PI.
 * 2. Create your own header and implementation file.
 */
