# Lesson 73 — The C memory model: objects, storage, lifetime and ownership

This chapter connects variables, pointers and dynamic allocation into one mental model. C does not require a particular physical stack or heap layout. Those are common implementation concepts, not universal language guarantees.

## 1. Start with objects, not addresses

An object is a region of data storage whose contents can represent values. Every object has a type, a size, an alignment requirement, a storage duration and a lifetime.

A pointer is a value that can designate an object or function. A pointer is not permission to access arbitrary memory. Before dereferencing it, establish that it points to a live object of a compatible type and that the access is valid.

## 2. Storage duration

| Storage duration | Typical declaration | Lifetime |
|---|---|---|
| Automatic | Local variable without static | Entering/leaving its block, subject to C lifetime rules |
| Static | File-scope object or block-scope static | Entire program execution |
| Allocated | Storage returned by malloc/calloc/realloc | From allocation until released |
| Thread | _Thread_local object in C11 | Lifetime of the associated thread |

Scope and storage duration are different. Scope answers where a name can be used. Storage duration answers how long the object's storage exists.

~~~c
#include <stdio.h>
#include <stdlib.h>

static int program_total;

void count_call(void)
{
    int local_count = 0;
    static int calls = 0;
    ++local_count;
    ++calls;
    printf("local=%d calls=%d total=%d\n",
           local_count, calls, program_total);
}

int main(void)
{
    int *numbers = malloc(3 * sizeof *numbers);
    if (numbers == NULL) return 1;

    numbers[0] = 10;
    numbers[1] = 20;
    numbers[2] = 30;

    count_call();
    count_call();

    free(numbers);
    numbers = NULL;
    return 0;
}
~~~

The local variable is created anew on each call. The block-scope static variable retains its value between calls. The allocated array remains alive until released.

## 3. Stack and heap are implementation concepts

Many platforms use a call stack to manage function calls and automatic objects. Many use a heap allocator for dynamically allocated storage. The C standard specifies observable language behaviour, not a mandatory physical stack/heap layout.

Do not assume every local variable must physically live on a hardware stack, every malloc block is physically contiguous with other allocations, the stack grows in a particular direction, an object's address reveals its lifetime, or sizeof(pointer) tells you the size of the pointed-to object.

Optimisers may keep values in registers, eliminate unused objects or transform code while preserving observable behaviour.

## 4. Lifetime and dangling pointers

An object's lifetime ends when its storage duration ends or allocated storage is released. Any pointer that still appears to point to that object becomes invalid for access.

~~~c
int *wrong(void)
{
    int value = 42;
    return &value; /* Invalid: value's lifetime ends at function return. */
}
~~~

Safer alternatives include returning the value, asking the caller to provide output storage, or allocating an object and documenting who must free it.

## 5. Ownership: who is responsible?

For every dynamically allocated object, define who creates it, who owns it, whether another function merely borrows it, how long borrowed pointers remain valid, which function releases it, and what happens if an operation fails.

A simple ownership convention is that the function which creates an object owns it until it transfers ownership or destroys it. This is a design convention, not a rule enforced by C.

## 6. Allocation lifecycle

~~~c
#include <stdint.h>
#include <stdlib.h>

int make_values(size_t count, int **out_values)
{
    if (out_values == NULL) return 0;
    *out_values = NULL;

    if (count == 0) return 1;
    if (count > SIZE_MAX / sizeof **out_values) return 0;

    int *values = malloc(count * sizeof *values);
    if (values == NULL) return 0;

    for (size_t i = 0; i < count; ++i) values[i] = 0;

    *out_values = values;
    return 1;
}
~~~

The caller must eventually free the returned pointer, including when it no longer needs the values.

## 7. free, use-after-free and double-free

After free(p), do not dereference p, use it in pointer arithmetic, or pass it to free again. Assigning p = NULL can prevent accidental reuse through that particular variable, but it does not repair other aliases that still contain the old pointer.

~~~c
#include <stdlib.h>

void release_ints(int **items)
{
    if (items == NULL) return;
    free(*items);
    *items = NULL;
}
~~~

## 8. Alignment and object representation

Objects have alignment requirements. malloc returns storage suitably aligned for types with fundamental alignment requirements. Over-aligned types and platform-specific requirements need special consideration.

The bytes of an object can be inspected through character types, but raw object bytes are not automatically a portable serialization format. Padding bytes, byte order and representation can vary.

## 9. Memory-model checklist

Before dereferencing a pointer, ask:
1. Does it point to a real object?
2. Is that object still alive?
3. Is the access within the object's bounds?
4. Is the pointer suitably aligned?
5. Is the access through a permitted type?
6. Is the object mutable through this pointer?
7. Who owns the object and can it be freed concurrently?

## Exercises

1. Draw the lifetime of an automatic local, a static local and a malloc allocation.
2. Explain why returning a pointer to a local variable is invalid.
3. Write a function that allocates an array and returns it through an output parameter.
4. Add a destroy function that clears the caller's pointer.
5. Use AddressSanitizer to detect a use-after-free in a deliberately broken program.
6. Explain why stack and heap are not C language storage-duration categories.
