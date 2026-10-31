# Lesson 28 — Mini projects and capstone

Build these projects in increasing difficulty. Each project should have a README explaining its purpose, features, build command, sample run and limitations.

## Beginner projects

1. **Unit converter** — temperature, kilometres/miles and centimetres/metres.
2. **Marks and grade calculator** — validate marks, compute total, average and grade.
3. **Number toolkit** — even/odd, prime, palindrome, factorial and digit sum.
4. **Menu-driven calculator** — operations, invalid-input handling and repeated use.

## Intermediate projects

5. **Student record manager** — add/list/search/update records using structures.
6. **Contact book** — store names and phone numbers in a file; search and delete records.
7. **Quiz application** — multiple-choice questions, score tracking and summary.
8. **Expense tracker** — categories, totals and persistent file storage.
9. **Tic-tac-toe** — 2D arrays, validation and game state.
10. **Text analyser** — count lines, words, characters, vowels and frequencies.

## Advanced projects

11. **Dynamic student database** — dynamic arrays, pointers, sorting and file persistence.
12. **Linked-list task manager** — insert, delete, search and save/load tasks.
13. **Expression evaluator** — tokenisation and stack-based evaluation.
14. **Mini shell** — command parsing and process creation (platform-specific; study operating-system APIs separately).

## Capstone — Student record management system

Required features:
- Add, list, search, update and delete student records.
- Validate IDs and marks.
- Store records persistently in a file.
- Sort by name, ID or marks.
- Use separate functions for each operation.
- Handle file and memory errors.
- Include tests and sample data.

Suggested structure:

```text
student-manager/
├── README.md
├── src/
│   ├── main.c
│   ├── student.c
│   └── storage.c
├── include/
│   ├── student.h
│   └── storage.h
└── tests/
    └── test_student.c
```

## Project quality checklist

- [ ] Compiles with warnings enabled.
- [ ] Functions are small and clearly named.
- [ ] Input validation handles invalid and boundary values.
- [ ] No out-of-bounds array access.
- [ ] Every allocation is checked and freed.
- [ ] Every opened file is closed.
- [ ] README contains build and run commands.
- [ ] Tested with normal, invalid and edge-case inputs.
