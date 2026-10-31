# Lesson 64 — Designing C libraries and stable interfaces

A reusable C library is more than a collection of functions. It is a documented contract that other programs depend on.

## Public and private interfaces

Use public headers for supported functions and types. Keep implementation details in .c files.

A public header should have include guards, include only the headers required by its declarations, document parameters and ownership, avoid exposing internal state unless the caller needs it, and use consistent naming.

## Opaque structures

An opaque type hides the internal representation from callers:

~~~c
/* public header */
typedef struct Vector Vector;

Vector *vector_create(size_t length);
void vector_destroy(Vector *vector);
size_t vector_length(const Vector *vector);
~~~

The source file defines the struct and implements the functions. Callers can use the API without depending on internal fields.

## ABI stability

Binary compatibility can be affected by structure layout and alignment, enum representation assumptions, function calling conventions, symbol names and visibility, compiler and target ABI, and compiler flags.

Changing the layout of a public struct can break already-compiled programs that use it. Opaque types and versioned interfaces can reduce this risk.

## Ownership contract

Every API that returns or accepts memory should explain who allocated it, who must free it, how long it remains valid, whether a function copies or merely borrows data, and whether null pointers are permitted.

## Versioning and documentation

For a reusable project, publish a version number, supported platforms and compilers, build instructions, public API documentation, examples, tests and a changelog for breaking changes.

## Exercises

1. Convert a public struct API into an opaque handle API.
2. Document memory ownership for every pointer parameter.
3. Explain why exposing internal struct fields can make future changes difficult.
