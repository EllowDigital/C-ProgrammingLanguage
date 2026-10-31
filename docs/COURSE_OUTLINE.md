# Complete C course outline and learning outcomes

This course is intended to take a beginner from the first program to the foundations needed to build, test, debug and maintain small C applications. Examples target ISO C11 unless a chapter identifies a newer optional feature or platform-specific API.

## 1. Getting started and fundamentals

Program structure, compilation stages, standards, comments, identifiers, variables, constants, integer and floating types, character types, boolean values, format specifiers, input/output, type conversion, operators, integer promotions, overflow and undefined behaviour.

## 2. Control flow and functions

if, if/else, else-if chains, switch, for, while, do-while, nested loops, break, continue, function declarations, prototypes, definitions, arguments, return values, recursion, scope, storage duration and linkage.

## 3. Arrays and strings

One-dimensional arrays, multidimensional arrays, matrix operations, array-to-pointer conversion, bounds checking, character arrays, null-terminated strings, bounded input and safe text parsing.

## 4. Pointers and memory

Addresses, dereferencing, pointer arithmetic, pointers and arrays, pointer-to-pointer, void pointers, function pointers, dynamic allocation, realloc patterns, ownership, object lifetime, effective type, alignment and safe cleanup.

## 5. User-defined types

Structures, unions, enumerations, typedef, structure layout, padding, alignment, tagged unions and API-facing data design.

## 6. Preprocessor and standard library

Include guards, macros, conditional compilation, header/source separation, common standard headers, formatted I/O, string and memory functions, conversion routines, sorting and searching library functions.

## 7. Files, errors and reliability

Text and binary file I/O, serialization, parsing, errno, status codes, cleanup paths, unit tests, debugging, sanitizers, static analysis and code review.

## 8. Algorithms and data structures

Linear and binary search, insertion/selection/merge sorting, complexity analysis, linked lists, stacks, queues, trees, hash tables, graph representation, BFS, DFS and dynamic programming.

## 9. Professional C development

Modular compilation, build systems, API design, ABI awareness, portability, platform-specific APIs, command-line applications, secure coding, performance profiling and project documentation.

## 10. Specialised directions

Embedded C foundations, concurrency and atomics, C libraries called from Python, numerical computing, vectors, matrices and performance considerations relevant to AI/ML systems.

## Learning outcomes

After completing the tutorials, exercises and projects, a learner should be able to:

1. Read, write, compile and debug small standard C programs.
2. Select suitable types and reason about conversions and integer ranges.
3. Use conditions, loops and functions to solve problems.
4. Process arrays, matrices and strings while respecting bounds.
5. Explain pointer behaviour, object lifetime and memory ownership.
6. Allocate, resize and release memory responsibly.
7. Represent related data using structures, unions and enumerations.
8. Read and write files and handle errors deliberately.
9. Split a program into multiple source and header files.
10. Implement and analyse common algorithms and data structures.
11. Use compiler warnings, tests and debugging tools.
12. Build, test, document and explain original C projects.

## Important boundary

This course provides a strong foundation, not mastery of every compiler, processor, operating system or C standard-library detail. Operating-system APIs, networking, embedded hardware and concurrency require platform-specific study and practical testing.


## 11. Deeper textbook modules (Lessons 73–85)

- Memory model: objects, storage duration, lifetime, pointer validity, alignment, ownership and allocation failure.
- Integer correctness: promotions, usual arithmetic conversions, signed overflow, unsigned wraparound, shifts and portable checked arithmetic.
- Input security: line acquisition, strtol parsing, complete-input validation, bounds and semantic checks.
- Dynamic containers: length/capacity invariants, safe realloc, geometric growth and ownership transfer.
- Data structures: representation invariants for arrays, lists, queues, hash tables, trees and graphs.
- Testing: unit, integration, regression, property and fuzz testing; sanitizers and CI.
- Build systems: headers, object files, separate compilation, Makefiles, dependency tracking and library linking.
- POSIX systems programming: file descriptors, partial I/O, processes, exec, wait, pipes, signals and exit status.
- Networking: TCP byte streams, message framing, network byte order, timeouts and resource limits.
- Concurrency: data races, mutexes, atomics, memory ordering and thread lifetime.
- Secure coding: buffer bounds, integer-overflow risks, untrusted format strings, resource limits and threat modelling.

## Platform boundary

Lessons using POSIX process, file-descriptor or socket APIs are explicitly platform-specific and are not expected to compile as ISO C on every platform. The portable C lessons remain separate from OS-specific systems programming.
