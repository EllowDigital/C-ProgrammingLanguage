# Lesson 52 — C standards and the translation pipeline

## Why standards matter

C is defined by published language standards. Compiler support differs, so choose a standard rather than relying on a compiler's default. This repository targets **C11** unless a lesson says otherwise.

| Standard | Context |
|---|---|
| C90/C89 | Early standardised C; common in legacy code |
| C99 | Added // comments, declarations in for loops, long long, stdint.h and designated initialisers |
| C11 | Added _Static_assert, alignment support, atomics and optional threads |
| C17/C18 | Maintenance revision of C11 |
| C23 | Newer revision; compiler support varies |

## How source becomes an executable

1. **Preprocessing:** expands header inclusions and macros and handles conditional compilation.
2. **Compilation:** parses preprocessed source and translates it into lower-level code.
3. **Assembly:** turns assembly into object code.
4. **Linking:** combines object files and libraries, resolves external symbols and creates an executable or library.

~~~bash
gcc -std=c11 -E src/main.c -o main.i
gcc -std=c11 -S src/main.c -o main.s
gcc -std=c11 -c src/main.c -o main.o
gcc main.o calculator.o -o calculator
~~~

A compiler driver such as GCC generally coordinates these stages.

## Translation units and headers

A translation unit is a source file after preprocessing. Each .c file is normally compiled separately. Headers share declarations between translation units.

Headers usually contain function declarations, type definitions, necessary macros and include guards. Source files usually contain function definitions and private implementation details.

Do not put ordinary non-static function definitions or global variable definitions in a header included by many source files. That can cause multiple-definition linker errors.

## The main function

For a hosted C program, common standard forms are:

~~~c
int main(void)
{
    return 0;
}
~~~

or:

~~~c
int main(int argc, char *argv[])
{
    (void)argc;
    (void)argv;
    return 0;
}
~~~

Returning zero from main reports successful termination to the host environment. A non-zero result commonly indicates failure.

## Compiler warnings

Start with:

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic program.c -o program
~~~

Warnings do not prove a program is incorrect, but they help reveal suspicious code early.

## Check your understanding

1. What is the difference between compiling and linking?
2. Why do headers use include guards?
3. Why should a project state the C standard it expects?
4. What is a translation unit?
5. What does a successful process exit status mean?

## Practical task

Create a project with main.c, math_utils.c and math_utils.h. Put two function declarations in the header, their implementations in the source file, and call them from main.c. Compile all three together, then compile the sources into object files and link them.
