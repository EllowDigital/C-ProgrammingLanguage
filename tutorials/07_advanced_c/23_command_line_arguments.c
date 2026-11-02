/*
 * LESSON 23 — COMMAND-LINE ARGUMENTS
 * argc is the argument count; argv contains argument strings.
 */
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        fprintf(stderr, "Usage: %s <integer>\n", argv[0]);
        return 1;
    }

    errno = 0;
    char *end = NULL;
    long value = strtol(argv[1], &end, 10);

    if (errno == ERANGE || end == argv[1] || *end != '\0' || value < INT_MIN || value > INT_MAX)
    {
        fprintf(stderr, "Please provide a valid integer.\n");
        return 1;
    }

    printf("You supplied %ld\n", value);
    return 0;
}

/*
 * Build: gcc -std=c11 -Wall -Wextra -Wpedantic file.c -o args
 * Run:   ./args 21
 * Windows: .\args.exe 21
 *
 * argv[0] is usually the program name; argv[1] is the first user argument.
 * Prefer strtol/strtod with error checks over atoi for robust parsing.
 *
 * Try:
 * 1. Accept two numbers and print their sum.
 * 2. Accept a filename and print its contents.
 */
