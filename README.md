<div align="center">

# C Programming Language

**Learn C. Understand memory. Build real programs.**

A structured, practice-first C programming curriculum from fundamentals to systems programming.

![Language](https://img.shields.io/badge/Language-ISO%20C11-00599C?style=flat-square)
![Compiler](https://img.shields.io/badge/Compiler-GCC%20%2F%20Clang-475569?style=flat-square)
![Format](https://img.shields.io/badge/Format-Tutorials%20%2B%20Practice-2563EB?style=flat-square)

</div>

---

## Learning paths

**Start here:** [Complete tutorial book](tutorials/README.md) · [16-week roadmap](docs/C_DEVELOPER_ROADMAP.md)

| Chapter | Focus |
| :--- | :--- |
| [00 · Getting started](tutorials/00_getting_started/) | Compiler, program structure, first program |
| [01 · Fundamentals](tutorials/01_fundamentals/) | Types, operators, I/O, conversions and integer safety |
| [02 · Control flow](tutorials/02_control_flow/) | Conditions and loops |
| [03 · Functions](tutorials/03_functions/) | Parameters, return values, recursion |
| [04 · Arrays and strings](tutorials/04_arrays_and_strings/) | Arrays, matrices, strings and bounds |
| [05 · Pointers and memory](tutorials/05_pointers_and_memory/) | Addresses, arithmetic and allocation |
| [06 · User-defined types](tutorials/06_user_defined_types/) | Structs, unions, enums and alignment |
| [07 · Advanced C](tutorials/07_advanced_c/) | Memory model, parsing, testing, POSIX, networking, concurrency and security |
| [08 · Data structures](tutorials/08_algorithms_and_data_structures/) | Algorithms, lists, stacks, queues, trees, hash tables and graphs |
| [09 · Projects](tutorials/09_projects/) | Guided projects and practical blueprints |
| [10 · Exam preparation](tutorials/10_exam_prep/) | Revision, viva and concept questions |
| [11 · Reference](tutorials/11_reference/) | Standard library, formats, complexity and commands |

## Quick start

Install GCC or Clang using the [compiler setup guide](docs/COMPILER_SETUP.md). Compile each standalone lesson independently.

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

Use `-lm` when your toolchain requires the math library. Platform-specific examples may require additional options.

## Practice and reference

| Resource | Link |
| :--- | :--- |
| Planning | [Course outline](docs/COURSE_OUTLINE.md) · [Study plan](docs/STUDY_PLAN.md) · [Checkpoints](docs/LEARNING_CHECKPOINTS.md) |
| Development | [Style guide](docs/C_STYLE_GUIDE.md) · [Project workflow](docs/PROJECT_DEVELOPMENT_WORKFLOW.md) · [Glossary](docs/GLOSSARY.md) |
| Exercises | [Practice workspace](practice/README.md) · [College labs](practice/college_labs/) · [Problem sets](practice/problem_sets/) · [Quick examples](practice/quick_examples/) |

Read, predict the output, compile with warnings, run, test edge cases and complete the exercises before building a project. Prefer portable C11, clear function boundaries, input validation and explicit memory ownership.

## Development

`main` holds stable material; `dev` is the working branch. Automated GitHub Actions compilation checks are described in the project workflow; run examples yourself as well. Do not commit generated binaries. See [Contributing](CONTRIBUTING.md), [Security](SECURITY.md) and [License](LICENSE).

---

<div align="center">
<sub>Developed by <a href="https://github.com/EllowDigital">EllowDigital</a></sub>
</div>
