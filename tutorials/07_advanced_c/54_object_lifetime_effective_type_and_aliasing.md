# Lesson 54 — Object lifetime, effective type and aliasing

Pointers are not merely numeric addresses. A pointer must designate a valid object (or a permitted one-past position) before it is dereferenced.

## Object lifetime

An object's lifetime is the period during which it exists as a C object.

- **Automatic storage:** ordinary block-local objects; their lifetime usually ends when the block is left.
- **Static storage:** objects with program lifetime, including file-scope objects and objects declared static.
- **Allocated storage:** storage returned by an allocation function; the program controls its lifetime with free.

A pointer becomes dangling when the object it designates has ceased to exist or its storage has been released.

~~~c
int *bad_pointer(void)
{
    int local = 10;
    return &local; /* Wrong: local's lifetime ends when the function returns. */
}
~~~

Return a value, or allocate storage and define clearly who owns and frees it.

## One-past pointers

C permits forming a pointer to one position past the final element of an array. This is useful for loop boundaries:

~~~c
int values[] = {10, 20, 30};
int *begin = values;
int *end = values + 3;

for (int *current = begin; current != end; ++current) {
    /* current points to a real element here. */
}
~~~

The one-past pointer may be compared in the permitted array context, but it must not be dereferenced.

## Effective type and aliasing

C has rules about the types through which an object's stored value may be accessed. Violating these rules can create undefined behaviour and make optimisation surprising.

For ordinary application code:
- access an object through its declared type;
- use memcpy when copying object representations between byte buffers;
- do not type-pun by casting arbitrary pointers and dereferencing them;
- understand alignment requirements before converting and using pointers;
- use character types to inspect object representation byte by byte where permitted.

memcpy copies a specified number of bytes and does not understand strings. strcpy copies a null-terminated string and requires enough destination space.

~~~c
#include <string.h>
int original = 123;
unsigned char bytes[sizeof original];
memcpy(bytes, &original, sizeof original);
~~~

This copies the implementation's object representation. It does not create a portable cross-platform file format; byte order and representation may differ.

## Pointer arithmetic rules

Pointer arithmetic is defined within one array object and its one-past position. It is not valid to add arbitrary integers to a pointer and assume the result can be dereferenced.

Subtracting two pointers is only defined when both point into the same array object (or one past it), and the result must fit in ptrdiff_t.

## Pointer review checklist

1. Which object does this pointer refer to?
2. Is that object still alive?
3. Is the pointer correctly aligned for the pointed-to type?
4. Is the index within bounds?
5. Does the object have the type through which it is accessed?
6. Who owns the memory, and who releases it?

## Exercises

1. Rewrite a function that returns a local array address so it returns data safely.
2. Explain the difference between copying a string and copying a fixed number of bytes.
3. Draw the valid pointer range for an array of five elements.
4. Find and fix a use-after-free bug in a small program.
