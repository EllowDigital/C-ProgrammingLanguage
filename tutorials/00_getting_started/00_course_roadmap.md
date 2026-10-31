# Lesson 00 — Course roadmap

## Start here

This course assumes you are new to programming. You do not need to memorise everything at once. Learn one idea, run a small program, change it, then practise without looking at the solution.

## What you need

- A computer and terminal.
- GCC or Clang C compiler.
- A code editor such as VS Code (optional).
- A notebook for tracing values, writing algorithms and recording mistakes.

## The learning ladder

1. **Write a program:** source code, compiler, executable, `main`, headers and comments.
2. **Store information:** variables, constants, data types, input and output.
3. **Calculate:** arithmetic, relational, logical and bitwise operators.
4. **Control execution:** conditions, loops, break and continue.
5. **Organise logic:** functions, parameters, return values and recursion.
6. **Work with collections:** arrays, matrices and strings.
7. **Understand memory:** addresses, pointers, arrays and dynamic allocation.
8. **Model data:** structures, unions, enums and typedef.
9. **Build useful programs:** files, command-line arguments, debugging and standard library.
10. **Solve larger problems:** searching, sorting, linked lists, stacks, queues and projects.

## Suggested weekly progression

| Week | Focus | Outcome |
|---|---|---|
| 1 | Lessons 01–06 | Write small programs using variables, types, input and operators |
| 2 | Lessons 07–09 | Solve condition and loop problems |
| 3 | Lessons 10–14 | Use functions, recursion, arrays and strings |
| 4 | Lessons 15–18 | Explain pointers, dynamic memory and user-defined types |
| 5 | Lessons 19–24 | Work with files, preprocessor, command-line input and debugging |
| 6 | Lessons 25–27 | Implement searches, sorts and basic data structures |
| 7 onward | Lessons 28–32 | Build, test and document original projects |

Adjust the pace around college assignments, labs and examinations. It is better to understand 3 lessons properly than rush through 10.

## How to study one lesson

1. Read the comments and definitions.
2. Write down what you think the output will be.
3. Compile with warnings enabled.
4. Run with at least two different inputs.
5. Change one line and predict what will happen.
6. Complete the exercises at the bottom.
7. Explain the concept in simple language without reading the file.

## Compiler command

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic source.c -o program
```

Compile one lesson at a time. Each standalone example normally defines its own `main()`.

## Important mindset

C gives you direct access to memory and requires careful handling of arrays, pointers and allocated resources. A program that compiles is not automatically a correct or safe program. Learn to check inputs, boundaries, return values and memory ownership.
