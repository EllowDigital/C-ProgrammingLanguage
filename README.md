# C Programming Language — Complete Learning Repository

A structured, practice-first C programming book for beginners, university students and developers who want to understand C beyond syntax. The curriculum now spans fundamentals, memory, data structures, systems topics, testing, project design and practical development.

> **Start here:** [Complete tutorial book](tutorials/README.md)

## Learning paths

| Area | What you will learn |
|---|---|
| [00 — Getting started](tutorials/00_getting_started/) | Compiler setup, program structure and first program |
| [01 — Fundamentals](tutorials/01_fundamentals/) | Variables, data types, input/output, conversion, operators and integer safety |
| [02 — Control flow](tutorials/02_control_flow/) | Conditions, switch, loops, break and continue |
| [03 — Functions](tutorials/03_functions/) | Functions, parameters, return values and recursion |
| [04 — Arrays and strings](tutorials/04_arrays_and_strings/) | Arrays, matrices, string handling and bounds |
| [05 — Pointers and memory](tutorials/05_pointers_and_memory/) | Addresses, pointer arithmetic, pointer-to-pointer and dynamic allocation |
| [06 — User-defined types](tutorials/06_user_defined_types/) | Structures, unions, enums, layout and alignment |
| [07 — Advanced C](tutorials/07_advanced_c/) | Memory model, integer safety, robust parsing, testing, POSIX systems programming, networking, security, concurrency and APIs |
| [08 — Algorithms and data structures](tutorials/08_algorithms_and_data_structures/) | Searching, sorting, representation invariants, lists, stacks, queues, trees, hash tables and graphs |
| [09 — Projects](tutorials/09_projects/) | Guided mini-projects and real-world project blueprints |
| [10 — Exam preparation](tutorials/10_exam_prep/) | University-style revision, viva and concept questions |
| [11 — Quick reference](tutorials/11_reference/) | Library map, format specifiers, complexity, compiler commands and review checklists |

## Study and practice resources

- [16-week C developer roadmap](docs/C_DEVELOPER_ROADMAP.md)
- [Learning checkpoints](docs/LEARNING_CHECKPOINTS.md)
- [C programming glossary](docs/GLOSSARY.md)
- [C style guide](docs/C_STYLE_GUIDE.md)
- [Project development workflow](docs/PROJECT_DEVELOPMENT_WORKFLOW.md)
- [Complete course outline](docs/COURSE_OUTLINE.md)
- [Compiler setup](docs/COMPILER_SETUP.md)
- [Course outline](docs/COURSE_OUTLINE.md)
- [Practice workspace](practice/README.md)
- [College lab programs](practice/college_labs/)
- [Quick examples](practice/quick_examples/)
- [Topic-wise problem sets](practice/problem_sets/)

## Quick start

Install GCC or Clang and verify the compiler:

~~~bash
gcc --version
~~~

Compile one lesson at a time. Each C lesson is an independent example unless its documentation says otherwise.

**Windows PowerShell**

~~~powershell
gcc -std=c11 -Wall -Wextra -Wpedantic .\tutorials\00_getting_started\01_hello_world.c -o hello.exe
.\hello.exe
~~~

**Linux / macOS**

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic tutorials/00_getting_started/01_hello_world.c -o hello
./hello
~~~

Use -lm where your GCC/Linux toolchain requires the math library.

## How to study each lesson

1. Read the concept notes and comments before running the code.
2. Predict the output and trace variable values on paper.
3. Compile with warnings enabled and investigate every warning.
4. Run the program, change the values and test edge cases.
5. Complete the exercises without copying the example.
6. Build a small project that combines the topic with previous lessons.
7. Explain the concept aloud in your own words and revise it later.

## Course standards

- Examples target portable ISO C11 unless a lesson says otherwise.
- Compile with -Wall -Wextra -Wpedantic; warnings are useful feedback.
- Each standalone .c file is intended to be compiled separately.
- Optional C11 features and platform-specific APIs are clearly identified.
- Prefer input validation, clear function boundaries and explicit memory ownership.
- Never commit generated executables or IDE build output.

## Repository layout

~~~text
.
├── .github/workflows/       # Automated compile checks
├── .vscode/                 # Optional VS Code configuration
├── docs/                    # Roadmap, setup, glossary and development guides
├── tutorials/               # Numbered book chapters and quick reference
└── practice/
    ├── college_labs/        # College practical programs
    ├── problem_sets/        # Topic-wise exercises
    └── quick_examples/      # Small reference programs
~~~

## Branches

- main: stable learning material.
- dev: active development branch for new tutorials and improvements. Changes on dev are not automatically copied to main.

## Continuous integration

GitHub Actions compiles the standalone C examples under tutorials and practice using GCC and warning flags on pushes and pull requests to main and dev. Compilation checks catch build regressions; learners should still run the programs and complete the exercises.

## Contributing

Corrections and beginner-friendly examples are welcome. Read [CONTRIBUTING.md](CONTRIBUTING.md) before opening a pull request.

## License

See [LICENSE](LICENSE).
