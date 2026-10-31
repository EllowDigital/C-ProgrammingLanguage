# Lesson 62 — Calling a C library from Python

C is often used to build fast libraries that higher-level languages can call. Python's ctypes module can load a shared library and call functions with a compatible C interface.

This is an advanced interoperability topic. Learn pointers, types, memory ownership and compilation first.

## A small C library

~~~c
/* math_api.c */
int add_numbers(int left, int right)
{
    return left + right;
}
~~~

Compile as a shared library. The exact extension and command differ by platform.

~~~bash
# Linux
gcc -std=c11 -Wall -Wextra -Wpedantic -fPIC -shared math_api.c -o libmath_api.so

# macOS
clang -std=c11 -Wall -Wextra -Wpedantic -fPIC -dynamiclib math_api.c -o libmath_api.dylib

# Windows with a suitable MinGW toolchain
gcc -std=c11 -Wall -Wextra -Wpedantic -shared math_api.c -o math_api.dll
~~~

## Call it from Python

~~~python
import ctypes

library = ctypes.CDLL("./libmath_api.so")
library.add_numbers.argtypes = (ctypes.c_int, ctypes.c_int)
library.add_numbers.restype = ctypes.c_int

answer = library.add_numbers(20, 22)
print(answer)
~~~

Use the correct library filename for the operating system.

## Interface rules

- Set argument and return types explicitly.
- Use C-compatible types.
- Avoid returning pointers to temporary local objects.
- Document who allocates and frees memory.
- Do not assume Python strings and C strings are interchangeable.
- Validate lengths and ownership at the boundary.
- Keep the C API small and stable.

## ABI note

An application binary interface (ABI) includes calling conventions, data layout, symbol naming and other binary-level rules. Two compilers can produce incompatible binaries even when source looks similar. Build the library for the target platform and document compiler and ABI assumptions.

## Exercises

1. Expose a C function that computes the dot product of two arrays.
2. Pass array pointers and lengths safely from Python.
3. Return a status code and write the numeric result through an output pointer.
4. Explain why the library must not free memory that Python still expects to use.
