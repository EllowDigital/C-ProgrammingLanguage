# Lesson 55 — Error handling and designing reliable C APIs

C does not have built-in exceptions. Functions communicate success, failure and useful context through return values, output parameters, error codes or documented error indicators.

## A clear result contract

A simple convention is:
- return 1 for success and 0 for failure;
- write the result through an output parameter;
- leave the output unchanged on failure when practical;
- document which arguments may be null;
- document ownership and lifetime.

~~~c
int divide_int(int numerator, int denominator, int *result)
{
    if (result == 0 || denominator == 0) {
        return 0;
    }
    *result = numerator / denominator;
    return 1;
}
~~~

This example needs an additional check if the full integer domain is allowed: INT_MIN divided by -1 is not representable for common signed integer ranges.

## Error codes

When more than one failure reason matters, define an enum:

~~~c
typedef enum {
    STATUS_OK,
    STATUS_INVALID_ARGUMENT,
    STATUS_OUT_OF_MEMORY,
    STATUS_IO_ERROR
} Status;
~~~

The caller can switch on the returned status and choose an appropriate response.

## errno, perror and strerror

Some standard library functions use errno to report additional failure information. Check the function's documentation: errno is not automatically meaningful after every function call.

~~~c
#include <stdio.h>
FILE *file = fopen("data.txt", "r");
if (file == NULL) {
    perror("Could not open data.txt");
}
~~~

For numeric conversion, clear errno before calling strtol and check for ERANGE afterward.

## Cleanup on every path

Resources include allocated memory, open files, locks, operating-system handles and temporary resources. Acquire a resource, and make sure every exit path releases it.

~~~c
int process_file(const char *path)
{
    FILE *file = NULL;
    char *buffer = NULL;
    int status = 1;

    file = fopen(path, "r");
    if (file == NULL) goto cleanup;

    buffer = malloc(1024);
    if (buffer == NULL) goto cleanup;

    /* Perform work and set status to 0 on success. */
    status = 0;

cleanup:
    free(buffer);
    if (file != NULL && fclose(file) != 0) status = 1;
    return status;
}
~~~

This is a pattern, not a requirement to use goto everywhere. Keep cleanup simple and ownership obvious.

## API design principles

- Use names that communicate units and ownership.
- Prefer size_t for lengths and capacities.
- Keep structures opaque when callers should not depend on their internal layout.
- Avoid unnecessary global state.
- Define whether functions accept null pointers.
- Make failure behaviour predictable.
- Do not silently ignore errors from writes, closes or allocations.
- Keep platform-specific functionality behind a small interface.

## Exercises

1. Design an API for a dynamic integer array: create, append, get, length and destroy.
2. Write a file-copy function with clear error status and cleanup.
3. Add a detailed error enum to a student record manager.
4. Review a function and list all resources it can acquire.
