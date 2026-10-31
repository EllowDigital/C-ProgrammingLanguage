# Lesson 76 — Dynamic arrays, realloc patterns and allocator invariants

A dynamic array stores elements in a contiguous allocation whose capacity can grow as items are appended. It is a practical way to learn ownership, allocation failure and API design.

## 1. Three separate quantities

- data: pointer to the allocated element storage;
- length: number of live elements;
- capacity: number of elements that fit in the allocation.

The key invariant is 0 <= length <= capacity. If capacity is zero, data may be null. If capacity is non-zero, data must point to enough storage for capacity elements.

## 2. Define the API contract first

A small integer vector might expose init, reserve, push, get and destroy. Document whether failed operations preserve the original vector. A good reserve operation leaves the vector unchanged if allocation fails.

## 3. Safe reserve pattern

~~~c
#include <stdint.h>
#include <stdlib.h>
#include <stddef.h>

typedef struct {
    int *data;
    size_t length;
    size_t capacity;
} IntVector;

int vector_reserve(IntVector *vector, size_t requested)
{
    if (vector == NULL) return 0;
    if (requested <= vector->capacity) return 1;
    if (requested > SIZE_MAX / sizeof *vector->data) return 0;

    int *replacement = realloc(vector->data,
                               requested * sizeof *vector->data);
    if (replacement == NULL) return 0;

    vector->data = replacement;
    vector->capacity = requested;
    return 1;
}
~~~

Never assign realloc directly to the only pointer holding the original allocation. If it fails for a non-zero request, the original block remains allocated and the old pointer is still needed.

## 4. Growth strategy

Growing capacity by exactly one for every append can lead to repeated allocation and copying. A geometric growth strategy, such as doubling, gives amortised constant-time append in the usual dynamic-array model.

Before doubling, check that capacity will not overflow. Then also check the element-size multiplication before allocation.

## 5. Complete minimal implementation

~~~c
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct {
    int *data;
    size_t length;
    size_t capacity;
} IntVector;

void vector_init(IntVector *v)
{
    if (v == NULL) return;
    v->data = NULL;
    v->length = 0;
    v->capacity = 0;
}

int vector_reserve(IntVector *v, size_t requested)
{
    if (v == NULL) return 0;
    if (requested <= v->capacity) return 1;
    if (requested > SIZE_MAX / sizeof *v->data) return 0;

    int *tmp = realloc(v->data, requested * sizeof *v->data);
    if (tmp == NULL) return 0;

    v->data = tmp;
    v->capacity = requested;
    return 1;
}

int vector_push(IntVector *v, int value)
{
    if (v == NULL) return 0;

    if (v->length == v->capacity) {
        size_t next = v->capacity == 0 ? 8 : v->capacity;
        if (v->capacity != 0) {
            if (v->capacity > SIZE_MAX / 2) return 0;
            next = v->capacity * 2;
        }
        if (!vector_reserve(v, next)) return 0;
    }

    v->data[v->length++] = value;
    return 1;
}

int vector_get(const IntVector *v, size_t index, int *out)
{
    if (v == NULL || out == NULL || index >= v->length) return 0;
    *out = v->data[index];
    return 1;
}

void vector_destroy(IntVector *v)
{
    if (v == NULL) return;
    free(v->data);
    vector_init(v);
}
~~~

The caller must initialise the vector before use and destroy it once when finished. Do not copy this struct by value and then destroy both copies: that would create two owners of the same allocation. A production API should define move/copy semantics explicitly.

## 6. Complexity

- get/set by index: O(1);
- append: O(1) amortised with geometric growth;
- reserve: O(n) in the worst case if allocation moves;
- destroy: O(1) for the vector allocation itself.

## 7. Testing invariants

Test empty vector, first append, capacity boundary, repeated growth, allocation failure if supported, get at index zero, get at length minus one, get at length, and destroy semantics.

## Exercises

1. Add vector_set and vector_pop.
2. Add a clear function that sets length to zero but keeps capacity.
3. Write tests that assert length <= capacity after every operation.
4. Add vector_insert and explain its O(n) cost.
5. Explain why shallow-copying a struct that owns a pointer is dangerous.
