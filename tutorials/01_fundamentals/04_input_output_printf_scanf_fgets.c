/*
 * LESSON 04 — INPUT AND OUTPUT
 *
 * printf writes formatted output.
 * scanf reads formatted input; always check its return value.
 * fgets is usually safer for reading a line of text.
 */
#include <stdio.h>
#include <string.h>

int main(void)
{
    int age;
    double height;
    char initial;
    char name[80];

    printf("Enter age and height in metres: ");
    if (scanf("%d %lf", &age, &height) != 2)
    {
        fprintf(stderr, "Invalid numeric input.\n");
        return 1;
    }

    printf("Enter your first initial: ");
    if (scanf(" %c", &initial) != 1)
    {
        fprintf(stderr, "Could not read initial.\n");
        return 1;
    }

    // Consume the rest of the current line before reading a full line.
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        /* discard remaining characters */
    }

    printf("Enter your full name: ");
    if (fgets(name, sizeof name, stdin) == NULL)
    {
        fprintf(stderr, "Could not read name.\n");
        return 1;
    }

    // Remove the newline if fgets captured one.
    name[strcspn(name, "\n")] = '\0';

    printf("\nName: %s\n", name);
    printf("Age: %d\n", age);
    printf("Height: %.2f m\n", height);
    printf("Initial: %c\n", initial);

    return 0;
}

/*
 * Key points:
 * - &age passes the address where scanf should store the value.
 * - scanf returns the number of successfully assigned input items.
 * - The leading space in " %c" skips whitespace such as a previous newline.
 * - fgets reads at most size - 1 characters and adds a null terminator.
 * - %s stops at whitespace; do not use it to read a full name.
 *
 * Try:
 * 1. Read two integers and print their sum.
 * 2. Read a full city name with fgets.
 * 3. Deliberately type letters when asked for age; observe validation.
 */
