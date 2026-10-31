# Lesson 65 — Real-world C project blueprints

A project turns syntax into engineering skill. Build projects in stages and keep each version runnable.

## Project A — Student record manager

**Skills:** structures, functions, arrays, dynamic memory, files, searching, sorting and validation.

Version 1: add and list records, validate IDs and marks, calculate totals and grades.

Version 2: search, update and delete; sort by ID, name or marks; handle duplicate IDs.

Version 3: save and load records from a documented file format; report file errors; test empty, corrupt and large data files.

Version 4: split into modules; add unit tests; document build and usage.

## Project B — Contact book

**Skills:** strings, dynamic memory, data structures and persistence.

Features: create, view, search and delete contacts; validate phone number length and allowed characters; prevent duplicate records; save and reload data; support case-insensitive search where appropriate.

Use bounded input. Never use an unbounded string read.

## Project C — Expense tracker

**Skills:** structures, numeric conversion, file I/O and aggregation.

Features: add a transaction with date, category, note and amount; list transactions; compute totals by category; filter by date range; export a summary.

Decide how money is represented. For many beginner exercises, storing the smallest currency unit as an integer avoids some floating-point rounding issues.

## Project D — Text analyser

**Skills:** file input, character handling, dynamic buffers and algorithms.

Features: count lines, words and characters; count letter frequencies; find the longest word; handle empty files; report read errors.

Define what counts as a word and which character encoding you support. Basic C character functions do not provide full Unicode text processing.

## Project E — Numerical toolkit

**Skills:** arrays, matrices, pointers, precision and tests.

Features: vector operations; matrix addition and multiplication; dot product; input dimension validation; unit tests and benchmarks.

## Project F — Task manager

**Skills:** linked lists or dynamic arrays, modular design and file persistence.

Features: add, complete, edit and remove tasks; sort by priority or due date; save and load tasks; handle invalid commands cleanly.

## Required project structure

~~~text
project-name/
├── README.md
├── include/
├── src/
├── tests/
├── data/
└── Makefile
~~~

Use only the folders your project needs. Keep generated executables and temporary build files out of source control.

## Definition of done

- [ ] Requirements and limitations are written down.
- [ ] Functions have clear responsibilities.
- [ ] Input and file errors are handled.
- [ ] Dynamic memory ownership is documented.
- [ ] Normal, boundary and invalid cases are tested.
- [ ] The project builds from a clean checkout.
- [ ] README explains build, run, features and sample output.
- [ ] No unexplained compiler warnings remain.
