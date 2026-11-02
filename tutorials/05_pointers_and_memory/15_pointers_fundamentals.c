/*
 * LESSON 15 — POINTER FUNDAMENTALS
 *
 * A pointer stores the address of an object (or a function).
 */
#include <stdio.h>

int main(void)
{
    int value = 42;
    int *pointer = &value; // & obtains address; * declares a pointer.

    printf("Value: %d\n", value);
    printf("Address: %p\n", (void *)&value);
    printf("Pointer stores: %p\n", (void *)pointer);
    printf("Dereferenced value: %d\n", *pointer);

    *pointer = 99; // Modify the object through the pointer.
    printf("Updated value: %d\n", value);

    int *not_set = NULL; // Null pointer points to no object.
    if (not_set == NULL)
    {
        puts("Pointer is null; do not dereference it.");
    }

    return 0;
}

/*
 * - &object gives its address.
 * - *pointer accesses the pointed-to object (dereferencing).
 * - A pointer must point to a valid live object before dereferencing.
 * - Never dereference NULL, uninitialised or dangling pointers.
 * - %p prints a pointer; cast to (void *) for printf.
 *
 * Try:
 * 1. Use a pointer to change a float.
 * 2. Write a swap function using two int pointers.
 * 3. Explain the difference between pointer and pointee.
 */
