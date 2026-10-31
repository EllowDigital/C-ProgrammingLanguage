# Lesson 32 — Modular programming and build systems

As programs grow, do not put every function into one source file. Split declarations, implementations and the application entry point into small modules.

## Example project layout

```text
calculator/
├── include/
│   └── calculator.h
├── src/
│   ├── calculator.c
│   └── main.c
└── Makefile
```

## Header: include/calculator.h

```c
#ifndef CALCULATOR_H
#define CALCULATOR_H

int add(int left, int right);
int subtract(int left, int right);

#endif
```

## Implementation: src/calculator.c

```c
#include "calculator.h"

int add(int left, int right)
{
    return left + right;
}

int subtract(int left, int right)
{
    return left - right;
}
```

## Entry point: src/main.c

```c
#include <stdio.h>
#include "calculator.h"

int main(void)
{
    printf("Sum: %d\\n", add(7, 3));
    printf("Difference: %d\\n", subtract(7, 3));
    return 0;
}
```

## Compile multiple source files

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Iinclude src/main.c src/calculator.c -o calculator
```

## Basic Makefile

```make
CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic
INCLUDES = -Iinclude
SOURCES = src/main.c src/calculator.c
TARGET = calculator

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(INCLUDES) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET)
.PHONY: clean
```

## Important principles

- Header files usually contain declarations, not duplicate function definitions.
- Include guards prevent repeated inclusion.
- Each function should have one clear responsibility.
- Compile each source file once and link the resulting objects in larger projects.
- Avoid defining non-`static` global objects in headers.
- Keep build output outside the source folders.

## Try

1. Split a calculator into a header and two source files.
2. Add multiplication and safe division.
3. Add a Makefile with `all`, `run` and `clean` targets.
4. Explain the difference between compiling and linking.
