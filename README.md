# C Programming Language — Complete Learning Repository

A structured, practice-first C programming curriculum for beginners and B.Tech CSE / AI & ML students. Learn the language from the first program through pointers, memory management, files, algorithms, data structures and practical projects.

> **Recommended order:** start with [Tutorials](tutorials/README.md), follow the numbered lessons, and solve the exercises in [Practice](practice/).

## Learning paths

| Area | What you will learn |
| --- | --- |
| [00 — Getting started](tutorials/00_getting_started/) | Program structure, compiler, first program |
| [01 — Fundamentals](tutorials/01_fundamentals/) | Variables, data types, input/output, conversion, operators |
| [02 — Control flow](tutorials/02_control_flow/) | if/else, switch, loops, break and continue |
| [03 — Functions](tutorials/03_functions/) | Functions, parameters, return values and recursion |
| [04 — Arrays and strings](tutorials/04_arrays_and_strings/) | Arrays, matrices and safe string handling |
| [05 — Pointers and memory](tutorials/05_pointers_and_memory/) | Addresses, pointer arithmetic and dynamic allocation |
| [06 — User-defined types](tutorials/06_user_defined_types/) | Structures, unions, enums and typedef |
| [07 — Advanced C](tutorials/07_advanced_c/) | Scope, storage, preprocessor, files, bitwise operations, debugging and library |
| [08 — Algorithms and data structures](tutorials/08_algorithms_and_data_structures/) | Searching, sorting, linked lists, stacks and queues |
| [09 — Projects](tutorials/09_projects/) | Guided mini-projects and capstone |
| [10 — Exam preparation](tutorials/10_exam_prep/) | AKTU-style revision, viva and programming questions |

Additional material:
- [Study plan for B.Tech CSE (AI & ML)](docs/STUDY_PLAN.md)
- [Compiler setup and run instructions](docs/COMPILER_SETUP.md)
- [Course outline and outcomes](docs/COURSE_OUTLINE.md)
- [College lab programs](practice/college_labs/)
- [Quick examples](practice/quick_examples/)
- [Topic-wise problem sets](practice/problem_sets/)

## Quick start

Install GCC or Clang and verify the compiler:

```bash
gcc --version
```

Compile one lesson at a time (each lesson is an independent program):

**Windows PowerShell**
```powershell
gcc -std=c11 -Wall -Wextra -Wpedantic .\tutorials\00_getting_started\01_hello_world.c -o hello.exe
.\hello.exe
```

**Linux / macOS**
```bash
gcc -std=c11 -Wall -Wextra -Wpedantic tutorials/00_getting_started/01_hello_world.c -o hello
./hello
```

Use `-lm` when compiling the standard-library lesson that uses math functions on GCC/Linux/macOS:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic tutorials/07_advanced_c/27_standard_library_essentials.c -o standard_library -lm
```

## How to study each lesson

1. Read the concept notes and comments before running the code.
2. Predict the output and trace variable values on paper.
3. Compile with warnings enabled and read every warning.
4. Run the program, change the values and test edge cases.
5. Complete the exercises without copying the example.
6. Explain the concept aloud in your own words and revise it later.

## Course standards

- Examples target portable ISO C11 unless a lesson says otherwise.
- Compile with `-Wall -Wextra -Wpedantic`; warnings are useful feedback.
- Each `.c` file is intended to be compiled separately unless noted.
- Never commit generated executables or IDE build output.
- Prefer input validation, clear function boundaries and explicit memory ownership.

## Repository layout

```text
.
├── .github/workflows/       # Automated compile checks
├── .vscode/                 # Optional VS Code configuration
├── docs/                    # Study plan, setup and course outline
├── tutorials/               # Numbered lessons grouped by topic
├── practice/
│   ├── college_labs/        # College practical programs
│   ├── problem_sets/         # Exercises organised by topic
│   └── quick_examples/      # Small reference programs
├── CONTRIBUTING.md
├── CODE_OF_CONDUCT.md
├── SECURITY.md
└── LICENSE
```

## Branches

- `main`: stable learning material.
- `dev`: working branch; kept synchronised with `main` for this learning repository.

## Contributing

Corrections and beginner-friendly examples are welcome. Read [CONTRIBUTING.md](CONTRIBUTING.md) before opening a pull request.

## License

See [LICENSE](LICENSE).
