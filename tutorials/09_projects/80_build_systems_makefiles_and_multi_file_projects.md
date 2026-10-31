# Lesson 80 — Build systems, Makefiles and multi-file C projects

As a program grows, compiling every source file manually becomes repetitive. A build system records how source files become object files and how object files become the final executable.

## 1. Separate interface and implementation

A small calculator might use:

~~~text
calculator/
├── include/
│   └── operations.h
├── src/
│   ├── main.c
│   └── operations.c
├── tests/
│   └── test_operations.c
└── Makefile
~~~

operations.h declares the public functions. operations.c defines them. main.c uses the interface.

Header:

~~~c
#ifndef OPERATIONS_H
#define OPERATIONS_H

int add_ints(int left, int right);
int subtract_ints(int left, int right);

#endif
~~~

Implementation:

~~~c
#include "operations.h"

int add_ints(int left, int right)
{
    return left + right;
}

int subtract_ints(int left, int right)
{
    return left - right;
}
~~~

Main program:

~~~c
#include <stdio.h>
#include "operations.h"

int main(void)
{
    printf("%d\n", add_ints(20, 22));
    return 0;
}
~~~

## 2. Compile in stages

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Iinclude -c src/main.c -o main.o
gcc -std=c11 -Wall -Wextra -Wpedantic -Iinclude -c src/operations.c -o operations.o
gcc main.o operations.o -o calculator
~~~

The -c option compiles without linking. The linker combines object files and resolves external symbols.

## 3. A starter Makefile

~~~make
CC = gcc
CPPFLAGS = -Iinclude
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic -g
LDFLAGS =
LDLIBS =

TARGET = calculator
SOURCES = src/main.c src/operations.c
OBJECTS = $(SOURCES:.c=.o)

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(LDFLAGS) $^ $(LDLIBS) -o $@

src/%.o: src/%.c
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJECTS) $(TARGET)
~~~

The command lines beneath Makefile targets must begin with a tab in a traditional Makefile.

## 4. Automatic header dependencies

The simple Makefile above does not automatically rebuild an object when a header it includes changes. GCC and Clang can generate dependency files with options such as -MMD and -MP. A more complete Makefile includes those generated .d files.

## 5. Build configurations

Keep debug and release builds distinct. A debug build usually includes -g and limited optimisation. A release build may use -O2, but correctness tests should still run against the release configuration.

Do not add -Werror blindly to every learning project; warning policies should be intentional and consistent across supported compilers.

## 6. Libraries

A static library is commonly an archive of object files. A shared library is loaded by the runtime loader and follows platform-specific naming and ABI rules. Linking flags and library ordering can vary by toolchain.

## 7. Build-system alternatives

Make is a useful first tool. Larger cross-platform projects may use CMake, Meson or another build generator. Learn compiler and linker commands first so a build system does not feel like magic.

## Exercises

1. Split a one-file calculator into header, implementation and main files.
2. Add a test target to the Makefile.
3. Add automatic header dependency generation.
4. Add a clean target that removes generated files only.
5. Explain preprocessing, compiling, assembling and linking.
