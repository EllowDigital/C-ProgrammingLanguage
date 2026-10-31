/*
 * LESSON 01 — HELLO WORLD AND PROGRAM STRUCTURE
 * Learn: headers, main, statements, braces, comments and output.
 */
#include <stdio.h> // Declares standard input/output functions such as printf.

int main(void)  // Program execution starts at main; void means no parameters.
{
    // printf displays text. The escape sequence \n starts a new line.
    printf("Hello, world!\n");
    printf("I am learning C programming.\n");

    return 0; // Zero conventionally reports successful execution.
}

/*
 * Key ideas:
 * - #include is handled by the preprocessor.
 * - main returns int.
 * - C statements usually end with a semicolon.
 * - Curly braces group statements into a block.
 * - // begins a line comment.
 * - A block comment begins with slash-star and ends with star-slash.
 *
 * Try:
 * 1. Print your name, course and semester on separate lines.
 * 2. Print a sentence containing a tab using \t.
 * 3. Remove a semicolon and read the compiler's diagnostic.
 */
