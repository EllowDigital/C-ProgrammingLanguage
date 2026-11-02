/*
 * LESSON 14 — STRINGS
 *
 * C has no built-in string object. A string is an array of char ending
 * with the null character '\0'.
 */
#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[40] = "Ada";
    char course[] = "Computer Science";

    printf("Name: %s (length %zu)\n", name, strlen(name));
    printf("Course: %s\n", course);

    // Copy into a destination that is large enough.
    char greeting[80];
    int written = snprintf(greeting, sizeof greeting, "Hello, %s!", name);
    if (written < 0 || (size_t)written >= sizeof greeting)
    {
        fprintf(stderr, "Could not create greeting safely.\n");
        return 1;
    }
    puts(greeting);

    // Read a line safely.
    char input[80];
    printf("Enter a sentence: ");
    if (fgets(input, sizeof input, stdin) == NULL)
    {
        fprintf(stderr, "Input error.\n");
        return 1;
    }
    input[strcspn(input, "\n")] = '\0';
    printf("You entered: %s\n", input);

    if (strcmp(name, "Ada") == 0)
    {
        puts("Names match.");
    }

    return 0;
}

/*
 * Useful <string.h> functions:
 * strlen: length (not counting '\0')
 * strcmp: compare strings (0 means equal)
 * strcpy/strcat: copy/concatenate; destination capacity must be sufficient.
 * snprintf: formatted output with a specified capacity.
 *
 * Do not compare strings with == and do not read input into an undersized
 * array. Prefer fgets for line input.
 *
 * Try:
 * 1. Count vowels in a line.
 * 2. Reverse a string.
 * 3. Check whether a word is a palindrome.
 * 4. Count words in a sentence.
 */
