# Problem set 04 — Pointers and memory

Work through these in order. Draw memory diagrams for questions that involve pointers.

## Beginner

1. Declare an integer, print its value and address.
2. Write a function that changes an integer through a pointer.
3. Swap two integers using pointer parameters.
4. Print all elements of an array using pointer arithmetic.
5. Explain the difference between a null pointer and an uninitialised pointer.

## Intermediate

6. Write a function that finds the maximum element using a pointer and a length.
7. Allocate an integer array for n values and check allocation failure.
8. Write a function that grows a dynamic array using a temporary realloc pointer.
9. Create a dynamic string copy and free it correctly.
10. Build a structure that stores a pointer, length and capacity.

## Advanced

11. Implement a dynamic array with append, get, set and destroy.
12. Write a function that returns an allocated result through an output parameter.
13. Explain why returning the address of an automatic local object is invalid.
14. Find a use-after-free bug in a deliberately broken example.
15. Check a multiplication before allocating count times sizeof an element.

## Review questions

- Who owns each allocation?
- When does each object cease to exist?
- Is every index validated?
- Does each failure path preserve or release resources correctly?
