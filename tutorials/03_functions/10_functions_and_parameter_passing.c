/*
 * LESSON 10 — FUNCTIONS AND PARAMETER PASSING
 */
#include <stdio.h>

// Function prototypes tell the compiler the function signatures.
int add(int left, int right);
void print_line(void);
void increase_copy(int value);
void increase_original(int *value);

int main(void)
{
    print_line();

    int total = add(12, 8);
    printf("Sum = %d\n", total);

    int number = 5;
    increase_copy(number);
    printf("After pass-by-value: %d (unchanged)\n", number);

    increase_original(&number);
    printf("After passing address: %d\n", number);

    print_line();
    return 0;
}

int add(int left, int right)
{
    return left + right;
}

void print_line(void)
{
    puts("--------------------");
}

void increase_copy(int value)
{
    ++value; // Only the local copy changes.
}

void increase_original(int *value)
{
    if (value != NULL) {
        ++(*value); // Pointer lets this function modify caller's object.
    }
}

/*
 * A function has a return type, name, parameters and body.
 * C passes arguments by value. A pointer value can be passed so a function
 * can access and modify an object belonging to the caller.
 * void means no value is returned.
 *
 * Try:
 * 1. Write functions for square, maximum and even/odd.
 * 2. Write a function that swaps two integers using pointers.
 * 3. Explain why increase_copy does not change number in main.
 */
