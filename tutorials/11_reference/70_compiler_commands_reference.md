# Lesson 70 — Compiler command reference

Run these commands from the repository root, replacing source paths with the file you are studying.

## GCC: compile and run one lesson

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic path/to/lesson.c -o lesson
./lesson
~~~

Windows PowerShell:

~~~powershell
gcc -std=c11 -Wall -Wextra -Wpedantic .\path\to\lesson.c -o lesson.exe
.\lesson.exe
~~~

## Build with extra diagnostics

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Wshadow -Wconversion -g program.c -o program
~~~

Not every warning is necessarily a defect, but understand each warning rather than hiding it.

## Sanitizer build

~~~bash
gcc -std=c11 -g -O1 -fsanitize=address,undefined \
    -fno-omit-frame-pointer program.c -o program
~~~

Sanitizer support depends on the compiler, runtime and platform.

## Link the math library

On some GCC/Linux toolchains, place -lm after source/object inputs:

~~~bash
gcc -std=c11 program.c -o program -lm
~~~

## Multiple source files

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Iinclude \
    src/main.c src/math_utils.c -o application
~~~

## Clang

~~~bash
clang -std=c11 -Wall -Wextra -Wpedantic program.c -o program
~~~

## Inspect compiler version

~~~bash
gcc --version
clang --version
~~~

## Troubleshooting

- command not found: compiler is missing or not in PATH.
- undefined reference: a function definition or required library may be missing during linking.
- multiple definition: the same external definition may be compiled more than once or placed in a shared header.
- warning about format: verify the conversion specifier and argument type.
- warning about conversion: inspect sign, range and precision.
- runtime crash: reproduce with a small input and use a debugger or sanitizer.
