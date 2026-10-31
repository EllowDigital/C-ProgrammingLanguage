/*
 * LESSON 01 — HELLO WORLD AND PROGRAM STRUCTURE
 *
 * Learning goals:
 * - Understand a header, main(), statements, braces and return.
 * - Compile and run a C program.
 * - Understand comments and escape sequences.
 */
#include <stdio.h>  // Makes printf() available.

int main(void)     // Program execution begins at main.
{
    // printf displays text. \n moves output to the next line.
    printf("Hello, world!\n");
    printf("I am learning C programming.\n");

    return 0;      // 0 conventionally indicates successful completion.
}

/*
 * Key ideas:
 * - #include is handled by the preprocessor.
 * - main returns int; (void) means it takes no arguments.
 * - C statements usually end with a semicolon.
 * - { } mark a block.
 * - // starts a single-line comment; /* ... */ is a block comment.
 *
 * Try:
 * 1. Print your name, course and semester on separate lines.
 * 2. Print a sentence containing a tab using \t.
 * 3. Remove a semicolon and observe the compiler diagnostic.
 */
