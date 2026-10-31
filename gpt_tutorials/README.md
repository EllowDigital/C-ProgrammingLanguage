# C Programming — GPT Tutorials

A structured, beginner-first C programming course for B.Tech CSE (AI & ML). The material starts from zero and builds toward problem solving, data structures, memory management, and practical systems programming.

## How to use this course

1. Follow the numbered files in order. Do not skip the fundamentals.
2. Read the explanation and trace each example by hand.
3. Compile and run every `.c` file yourself.
4. Change inputs and values, predict the output, then test your prediction.
5. Complete the practice tasks before moving on.
6. Use a separate file for your own solutions; do not overwrite the teaching examples.

## Compile and run

With GCC:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic 01_hello_world_and_program_structure.c -o lesson
./lesson
```

On Windows, run `lesson.exe` after compiling. Replace the filename with the lesson you are studying. Use `-lm` when linking programs that use math-library functions such as `sqrt` or `pow` (for example, `gcc program.c -o program -lm`).

## Course index

| File | Topic |
|---|---|
| 00 | Course roadmap and study method |
| 01 | Hello world and program structure |
| 02 | Variables, constants, identifiers and scope |
| 03 | Fundamental data types, sizes and format specifiers |
| 04 | Input and output: printf, scanf, fgets |
| 05 | Type conversion and casting |
| 06 | Operators and expressions |
| 07 | Decision making: if, else, switch |
| 08 | Loops: for, while, do-while |
| 09 | break, continue and nested loops |
| 10 | Functions, prototypes and parameter passing |
| 11 | Recursion |
| 12 | Arrays: one-dimensional |
| 13 | Multidimensional arrays and matrices |
| 14 | Strings and safe text handling |
| 15 | Pointers: fundamentals |
| 16 | Pointers and arrays |
| 17 | Dynamic memory allocation |
| 18 | Structures, unions, enums and typedef |
| 19 | Storage duration, scope and linkage |
| 20 | Preprocessor, macros and header files |
| 21 | File handling |
| 22 | Bitwise operators |
| 23 | Command-line arguments |
| 24 | Error handling, debugging and testing |
| 25 | Sorting and searching |
| 26 | Data structures: linked lists, stacks and queues |
| 27 | C standard library essentials |
| 28 | Mini projects and capstone |
| 29 | Interview, viva and AKTU revision |

## Suggested weekly plan

- Week 1: Lessons 01–06. Write tiny programs for every data type and operator.
- Week 2: Lessons 07–09. Solve at least 25 branching and loop problems.
- Week 3: Lessons 10–14. Build calculators, factorial/Fibonacci programs and string utilities.
- Week 4: Lessons 15–20. Practise pointer tracing, arrays, structures and header files.
- Week 5: Lessons 21–25. Build a file-based record manager; practise sorting/searching.
- Week 6 onward: Lessons 26–29. Implement data structures and complete projects.

Adjust the pace around college lectures and lab work. Consistency matters more than rushing.

## Recommended practice routine (about 3 hours)

- 35 min: Read the concept and take notes.
- 60 min: Type, compile and run the examples.
- 45 min: Solve exercises without copying.
- 25 min: Debug and explain mistakes.
- 15 min: Revise yesterday's topic.

## Important habits

- Compile with warnings enabled: `-Wall -Wextra -Wpedantic`.
- Initialise variables before reading their values.
- Check the return value of input and file operations.
- Match every `malloc/calloc/realloc` allocation with the appropriate `free`.
- Prefer `fgets` for reading lines; avoid unsafe input functions.
- Never assume an integer size or memory address. Use `sizeof` and the correct format specifiers.
- Learn standard C first (C11/C17); compiler-specific extensions come later.

## Progress checklist

- [ ] I can explain each line of a small C program.
- [ ] I can compile from the terminal and understand common warnings.
- [ ] I can solve problems using conditions, loops, arrays and functions.
- [ ] I can explain pointers and dynamic memory without guessing.
- [ ] I can read and write files safely.
- [ ] I have implemented basic data structures.
- [ ] I have completed at least three original projects.

This is a learning path, not a race. Understand, practise, revise, and build.
