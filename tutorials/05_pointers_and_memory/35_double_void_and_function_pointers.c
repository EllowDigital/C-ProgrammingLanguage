/*
 * LESSON 35 — POINTER TO POINTER, VOID POINTER AND CALLBACKS
 */
#include <stdio.h>
#include <stddef.h>

static void set_integer(void *address, int value)
{
    /*
     * void * can hold an object pointer. Convert it back to the correct
     * pointed-to type before dereferencing it.
     */
    int *integer_address = address;
    *integer_address = value;
}

static void replace_pointer(int **location, int *replacement)
{
    /* A pointer-to-pointer lets a function change the caller's pointer. */
    if (location != NULL) {
        *location = replacement;
    }
}

typedef int (*Operation)(int, int);

static int add(int left, int right)
{
    return left + right;
}

static int multiply(int left, int right)
{
    return left * right;
}

static int calculate(int left, int right, Operation operation)
{
    if (operation == NULL) {
        return 0;
    }
    return operation(left, right);
}

int main(void)
{
    int first = 10;
    int second = 99;
    int *selected = &first;

    printf("Before replacement: %d\n", *selected);
    replace_pointer(&selected, &second);
    printf("After replacement: %d\n", *selected);

    set_integer(&first, 42);
    printf("Updated first: %d\n", first);

    printf("Callback add: %d\n", calculate(6, 7, add));
    printf("Callback multiply: %d\n", calculate(6, 7, multiply));

    return 0;
}

/*
 * Remember:
 * - int *p: p points to an int.
 * - int **p: p points to an int pointer.
 * - void *: generic object pointer; it cannot be dereferenced directly.
 * - A function pointer stores the address of a compatible function.
 *
 * Safety:
 * - Never dereference NULL or an uninitialised pointer.
 * - Never return the address of an automatic local variable.
 * - Only convert a void pointer back to a compatible object pointer.
 * - A function pointer must be called with a compatible function type.
 *
 * Try:
 * 1. Write a function that allocates an integer and returns it via int **.
 * 2. Use a callback to apply add, subtract and multiply to array elements.
 * 3. Explain why changing a local pointer parameter does not change the
 *    caller's pointer unless you pass its address.
 */
