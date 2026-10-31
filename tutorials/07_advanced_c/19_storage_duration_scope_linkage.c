/*
 * LESSON 19 — SCOPE, STORAGE DURATION AND LINKAGE
 */
#include <stdio.h>

int file_value = 10;              // File scope, static storage duration, external linkage.
static int private_value = 20;    // File scope, internal linkage.

void show_calls(void)
{
    int automatic_value = 0;       // Automatic storage duration.
    static int retained_value = 0; // Retains its value between function calls.
    ++automatic_value;
    ++retained_value;
    printf("automatic=%d retained=%d\n", automatic_value, retained_value);
}

int main(void)
{
    printf("file=%d private=%d\n", file_value, private_value);
    show_calls();
    show_calls();
    show_calls();
    return 0;
}

/*
 * Scope: where an identifier may be used in source code.
 * Storage duration: how long an object's storage exists.
 * Linkage: whether declarations in different scopes/files refer to one entity.
 *
 * - Block-scope variables are usually automatic unless declared static.
 * - File-scope objects have static storage duration.
 * - static at file scope gives internal linkage.
 * - extern can declare an object or function defined elsewhere.
 *
 * Try:
 * 1. Move a variable into an inner block and observe its scope.
 * 2. Create two .c files and experiment with extern.
 */
