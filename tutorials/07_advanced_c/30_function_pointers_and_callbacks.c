/*
 * LESSON 30 — FUNCTION POINTERS AND CALLBACKS
 *
 * A function pointer stores the address of a function with a matching type.
 */
#include <stdio.h>

int add(int left, int right)
{
    return left + right;
}

int multiply(int left, int right)
{
    return left * right;
}

int calculate(int a, int b, int (*operation)(int, int))
{
    return operation(a, b); // Call the selected function.
}

void for_each(int values[], size_t length, void (*callback)(int))
{
    for (size_t i = 0; i < length; ++i) {
        callback(values[i]);
    }
}

void print_value(int value)
{
    printf("%d ", value);
}

int main(void)
{
    int (*operation)(int, int) = add;
    printf("Add: %d\n", calculate(4, 5, operation));

    operation = multiply;
    printf("Multiply: %d\n", calculate(4, 5, operation));

    int numbers[] = {2, 4, 6, 8};
    for_each(numbers, sizeof numbers / sizeof numbers[0], print_value);
    printf("\n");

    return 0;
}

/*
 * Function pointer declaration:
 *   int (*operation)(int, int);
 *
 * Parentheses matter: this declares a pointer to a function, not a function
 * returning a pointer.
 * A callback is a function passed to another function for later invocation.
 *
 * Applications include comparison callbacks for qsort, event handlers,
 * plugin interfaces and configurable algorithms.
 *
 * Try:
 * 1. Add a subtraction function and use it as a callback.
 * 2. Write a callback that prints the square of each value.
 * 3. Read the qsort documentation and write a comparator.
 */
