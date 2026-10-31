# Lesson 56 — Debugging, testing, sanitizers and static analysis

A program compiling successfully does not prove it is correct. Good C development combines compiler diagnostics, tests, debugging tools and code review.

## A repeatable debugging workflow

1. Reproduce the problem with the smallest input possible.
2. Record the expected result and the actual result.
3. Compile with warnings enabled.
4. Inspect the exact line and the values used there.
5. Step through the code with a debugger.
6. Create a test that fails before the fix.
7. Apply the smallest clear correction.
8. Run the entire test set again.

## Warning-oriented build

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Wshadow -g program.c -o program
~~~

Additional warnings such as -Wconversion can be useful, but may require understanding and fixing legitimate conversion warnings.

## AddressSanitizer and UndefinedBehaviorSanitizer

On supported GCC and Clang environments:

~~~bash
gcc -std=c11 -g -O1 -Wall -Wextra -Wpedantic \
    -fsanitize=address,undefined -fno-omit-frame-pointer \
    program.c -o program
~~~

These tools can help detect out-of-bounds memory access, use-after-free and many forms of undefined behaviour. They detect issues on paths actually executed, so test coverage matters.

## Debugging with GDB

~~~bash
gcc -std=c11 -g program.c -o program
gdb ./program
~~~

Useful GDB commands:

| Command | Purpose |
|---|---|
| break main | Stop at the start of main |
| run | Start the program |
| next | Execute the next source line |
| step | Enter a function call |
| print variable | Inspect a value |
| backtrace | Show the call stack |
| continue | Continue until the next stop |
| quit | Exit GDB |

## Static analysis

Static analysis inspects code without requiring every input to be run. Useful tools include GCC and Clang warning options, Clang Static Analyzer, cppcheck, sanitizers during test execution, code review and automated CI.

Treat tool output as evidence to investigate. A clean run is not a mathematical proof of correctness.

## Test design

Test normal, boundary, invalid and failure cases.

| Case | Input | Expected |
|---|---|---|
| Normal | target exists | valid index |
| Missing | target absent | documented not-found result |
| Empty | length is zero | not found |
| First | target at index 0 | index 0 |
| Last | target at final index | final index |
| Duplicates | target repeated | documented duplicate rule |

## Continuous integration

The repository's GitHub Actions workflow compiles each standalone C example with GCC and warnings enabled on pushes and pull requests to main and dev. This catches compilation regressions. It does not automatically prove runtime correctness, so add tests as the project grows.

## Exercises

1. Compile an example with debug symbols and stop at a breakpoint.
2. Introduce and then fix an out-of-bounds access using a sanitizer.
3. Design tests for a function that resizes a dynamic array.
4. Add a test executable whose non-zero exit status fails CI.
