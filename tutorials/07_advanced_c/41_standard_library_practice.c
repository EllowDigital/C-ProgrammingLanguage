/*
 * LESSON 41 — STANDARD LIBRARY PRACTICE
 */
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int compare_ints(const void *left, const void *right)
{
    int a = *(const int *)left;
    int b = *(const int *)right;

    /* Do not return a - b: subtraction can overflow. */
    return (a > b) - (a < b);
}

int main(void)
{
    int values[] = {12, 3, 19, 3, 7, 1};
    size_t count = sizeof values / sizeof values[0];

    qsort(values, count, sizeof values[0], compare_ints);

    printf("Sorted: ");
    for (size_t index = 0; index < count; ++index) {
        printf("%d ", values[index]);
    }
    putchar('\n');

    int key = 7;
    int *found = bsearch(&key, values, count, sizeof values[0], compare_ints);
    printf("Search for %d: %s\n", key, found != NULL ? "found" : "not found");

    const char *text = "C Programming";
    printf("Text length: %zu\n", strlen(text));

    printf("Uppercase first character: %c\n",
           toupper((unsigned char)text[0]));

    char *copy = malloc(strlen(text) + 1);
    if (copy == NULL) {
        fputs("Allocation failed.\n", stderr);
        return 1;
    }
    strcpy(copy, text); /* Safe here because allocation includes the terminator. */
    printf("Allocated copy: %s\n", copy);
    free(copy);

    return 0;
}

/*
 * Standard library areas worth learning:
 * <stdio.h>      formatted I/O and files
 * <stdlib.h>     allocation, conversions, sorting, process utilities
 * <string.h>     byte and string operations
 * <ctype.h>      character classification and conversion
 * <math.h>       mathematical functions
 * <stdint.h>     exact-width and minimum-width integer types
 * <stdbool.h>    bool, true and false in C99 and later
 * <stddef.h>     size_t, ptrdiff_t, NULL, offsetof
 * <errno.h>      error indicator used by some library functions
 * <time.h>       calendar and processor time utilities
 *
 * Pass an unsigned-char value (or EOF) to ctype functions. Passing a negative
 * plain char value other than EOF has undefined behaviour.
 *
 * Try:
 * 1. Use strcspn to remove a trailing newline from fgets input.
 * 2. Use qsort to sort an array of structures by one field.
 * 3. Use snprintf to format text into a bounded character array.
 */
