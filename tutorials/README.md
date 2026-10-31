# Complete C Programming Book — Tutorial Index

Welcome! This is a structured C learning book for beginners, university students and learners who want to build real programs. The lessons begin with the first C program and progress through memory, algorithms, debugging and professional development practices.

**Target standard:** ISO C11 unless a chapter explicitly discusses an optional feature, newer standard or platform-specific API.

## How to use this book

For every lesson:

1. Read the explanation and comments slowly.
2. Predict what the program will do before running it.
3. Type the program yourself instead of only copying it.
4. Compile with warnings enabled.
5. Run it with normal, boundary and invalid inputs.
6. Complete the exercises at the end.
7. Explain the concept in your own words before moving on.

Each numbered C example is intended to be compiled separately because many examples contain their own main function.

## Part 1 — Getting started and language fundamentals

| Lesson | Topic | Material |
|---:|---|---|
| 00 | Course roadmap | [Roadmap](00_getting_started/00_course_roadmap.md) |
| 01 | Hello world and program structure | [C program](00_getting_started/01_hello_world.c) |
| 02 | Variables, constants, identifiers and scope | [Variables](01_fundamentals/02_variables_constants_identifiers_scope.c) |
| 03 | Fundamental data types | [Data types](01_fundamentals/03_fundamental_data_types.c) |
| 04 | Input and output | [I/O](01_fundamentals/04_input_output_printf_scanf_fgets.c) |
| 05 | Type conversion and casting | [Conversions](01_fundamentals/05_type_conversion_and_casting.c) |
| 06 | Operators and expressions | [Operators](01_fundamentals/06_operators_and_expressions.c) |
| 33 | Integer promotions, overflow and undefined behaviour | [Integer rules](01_fundamentals/33_integer_promotions_overflow_and_undefined_behavior.c) |

## Part 2 — Control flow and functions

| Lesson | Topic | Material |
|---:|---|---|
| 07 | if, else and switch | [Decision making](02_control_flow/07_decision_making_if_else_switch.c) |
| 08 | for, while and do-while | [Loops](02_control_flow/08_loops_for_while_do_while.c) |
| 09 | break, continue and nested loops | [Loop control](02_control_flow/09_break_continue_nested_loops.c) |
| 10 | Functions and parameter passing | [Functions](03_functions/10_functions_and_parameter_passing.c) |
| 11 | Recursion, factorial and Fibonacci | [Recursion](03_functions/11_recursion_factorial_fibonacci.c) |

## Part 3 — Arrays, strings, pointers and memory

| Lesson | Topic | Material |
|---:|---|---|
| 12 | One-dimensional arrays | [Arrays](04_arrays_and_strings/12_one_dimensional_arrays.c) |
| 13 | Multidimensional arrays and matrices | [Matrices](04_arrays_and_strings/13_multidimensional_arrays_matrices.c) |
| 14 | Strings and safe text handling | [Strings](04_arrays_and_strings/14_strings_and_safe_text_handling.c) |
| 34 | Array bounds and array parameters | [Array safety](04_arrays_and_strings/34_array_bounds_and_parameter_passing.c) |
| 15 | Pointer fundamentals | [Pointers](05_pointers_and_memory/15_pointers_fundamentals.c) |
| 16 | Pointers and arrays | [Pointer and array relationship](05_pointers_and_memory/16_pointers_and_arrays.c) |
| 17 | Dynamic memory allocation | [Dynamic memory](05_pointers_and_memory/17_dynamic_memory_allocation.c) |
| 35 | Pointer-to-pointer, void pointers and callbacks | [Advanced pointers](05_pointers_and_memory/35_double_void_and_function_pointers.c) |
| 36 | Safe dynamic arrays and realloc | [Dynamic arrays](05_pointers_and_memory/36_safe_dynamic_arrays.c) |
| 76 | Dynamic-array invariants, realloc and ownership | [Dynamic array design](05_pointers_and_memory/76_dynamic_array_invariants_and_allocator_design.md) |

## Part 4 — User-defined types

| Lesson | Topic | Material |
|---:|---|---|
| 18 | Structures, unions, enums and typedef | [User-defined types](06_user_defined_types/18_structures_unions_enums_typedef.c) |
| 37 | Structure layout, alignment and tagged unions | [Struct layout](06_user_defined_types/37_struct_layout_and_tagged_unions.c) |

## Part 5 — Advanced C and software reliability

| Lesson | Topic | Material |
|---:|---|---|
| 19 | Scope, storage duration and linkage | [Storage and linkage](07_advanced_c/19_storage_duration_scope_linkage.c) |
| 20 | Preprocessor, macros and headers | [Preprocessor](07_advanced_c/20_preprocessor_macros_headers.c) |
| 21 | File handling | [Text files](07_advanced_c/21_file_handling.c) |
| 22 | Bitwise operators | [Bitwise](07_advanced_c/22_bitwise_operators.c) |
| 23 | Command-line arguments | [Arguments](07_advanced_c/23_command_line_arguments.c) |
| 24 | Debugging, errors and testing | [Debugging](07_advanced_c/24_debugging_errors_and_testing.c) |
| 27 | Standard library essentials | [Library](07_advanced_c/27_standard_library_essentials.c) |
| 30 | Function pointers and callbacks | [Callbacks](07_advanced_c/30_function_pointers_and_callbacks.c) |
| 31 | Type qualifiers and const correctness | [Qualifiers](07_advanced_c/31_type_qualifiers_and_const_correctness.c) |
| 38 | Robust number parsing with strtol | [Parsing](07_advanced_c/38_strtol_and_robust_input.c) |
| 39 | Binary file serialization | [Binary files](07_advanced_c/39_binary_file_serialization.c) |
| 40 | Conditional compilation and safe macros | [Preprocessor practice](07_advanced_c/40_preprocessor_conditional_compilation.c) |
| 41 | Standard library practice | [Library practice](07_advanced_c/41_standard_library_practice.c) |
| 42 | A small unit-test harness | [Unit testing](07_advanced_c/42_unit_testing_harness.c) |
| 43 | Bit flags and masks | [Bit flags](07_advanced_c/43_safe_bit_flags.c) |
| 52 | C standards and translation pipeline | [Standards and build stages](07_advanced_c/52_c_versions_and_translation_pipeline.md) |
| 53 | Integer representation and undefined behaviour | [Integer rules](07_advanced_c/53_integer_representation_and_undefined_behavior.md) |
| 54 | Object lifetime, effective type and aliasing | [Object model](07_advanced_c/54_object_lifetime_effective_type_and_aliasing.md) |
| 55 | Error handling and API design | [Reliable APIs](07_advanced_c/55_error_handling_and_api_design.md) |
| 56 | Debugging, testing and static analysis | [Developer tools](07_advanced_c/56_debugging_testing_and_static_analysis.md) |
| 57 | Concurrency, threads and atomics | [Concurrency](07_advanced_c/57_concurrency_threads_and_atomics.md) |
| 58 | Embedded C and volatile | [Embedded C](07_advanced_c/58_embedded_c_and_volatile.md) |
| 59 | Portability and platform APIs | [Portable C](07_advanced_c/59_portability_and_platform_apis.md) |
| 60 | Secure C programming | [Security checklist](07_advanced_c/60_secure_c_programming_checklist.md) |
| 61 | Performance and profiling | [Optimisation](07_advanced_c/61_performance_and_profiling.md) |
| 62 | Calling C from Python | [Interoperability](07_advanced_c/62_calling_c_from_python.md) |
| 63 | C for numerical computing and AI/ML | [Numerical C](07_advanced_c/63_c_for_numeric_computing_and_ai_ml.md) |
| 64 | Library API design and ABI | [Library design](07_advanced_c/64_library_api_design_and_abi.md) |
| 73 | C memory model, storage duration and ownership | [Memory model](07_advanced_c/73_c_memory_model_stack_heap_and_object_lifetime.md) |
| 74 | Integer conversions, overflow and portability | [Integer safety](07_advanced_c/74_integer_conversions_overflow_and_portability.md) |
| 75 | Robust console input and parsing | [Input validation](07_advanced_c/75_robust_console_input_and_parsing.md) |
| 79 | Unit, integration, property and fuzz testing | [Testing strategy](07_advanced_c/79_testing_strategy_unit_integration_and_fuzzing.md) |
| 81 | POSIX processes, descriptors and I/O | [POSIX systems programming](07_advanced_c/81_posix_systems_programming_processes_and_file_descriptors.md) |
| 82 | Process creation, pipes and signals | [Processes and IPC](07_advanced_c/82_process_creation_pipes_signals_and_exit_status.md) |
| 83 | TCP sockets and network protocol design | [Network programming](07_advanced_c/83_network_programming_sockets_tcp_concepts.md) |
| 84 | Threads, mutexes and race conditions | [Concurrency deep dive](07_advanced_c/84_concurrency_threads_mutexes_and_race_conditions.md) |
| 85 | Secure coding and threat modelling | [Secure C](07_advanced_c/85_secure_coding_buffer_safety_and_threat_modeling.md) |

## Part 6 — Algorithms and data structures

| Lesson | Topic | Material |
|---:|---|---|
| 25 | Searching and sorting fundamentals | [Search and sort](08_algorithms_and_data_structures/25_sorting_and_searching.c) |
| 26 | Linked lists, stacks and queues | [Core data structures](08_algorithms_and_data_structures/26_data_structures_linked_list_stack_queue.c) |
| 44 | Insertion, selection and merge sort | [Sorting algorithms](08_algorithms_and_data_structures/44_insertion_selection_merge_sort.c) |
| 45 | Binary search bounds and duplicates | [Binary search](08_algorithms_and_data_structures/45_binary_search_bounds.c) |
| 46 | Doubly linked list | [Linked list](08_algorithms_and_data_structures/46_doubly_linked_list.c) |
| 47 | Binary search tree | [Tree](08_algorithms_and_data_structures/47_binary_search_tree.c) |
| 48 | Hash table with linear probing | [Hash table](08_algorithms_and_data_structures/48_hash_table_linear_probing.c) |
| 49 | Graph representation and BFS | [Graphs](08_algorithms_and_data_structures/49_graph_breadth_first_search.c) |
| 50 | Dynamic programming and coin change | [Dynamic programming](08_algorithms_and_data_structures/50_dynamic_programming_coin_change.c) |
| 51 | Matrix and vector operations | [Numerical arrays](08_algorithms_and_data_structures/51_matrix_vector_operations.c) |
| 77 | Data structure invariants and complexity | [Data structure design](08_algorithms_and_data_structures/77_data_structures_invariants_and_complexity.md) |
| 78 | Hash tables, trees and graph algorithms | [Algorithms in practice](08_algorithms_and_data_structures/78_hash_tables_trees_and_graph_algorithms.md) |

## Part 7 — Projects and exam preparation

| Lesson | Topic | Material |
|---:|---|---|
| 28 | Mini projects and capstone | [Project list](09_projects/28_mini_projects_and_capstone.md) |
| 32 | Modular programming and build systems | [Multi-file programs](09_projects/32_modular_programming_and_build_systems.md) |
| 80 | Makefiles and multi-file projects | [Build systems](09_projects/80_build_systems_makefiles_and_multi_file_projects.md) |
| 65 | Real-world project blueprints | [Project blueprints](09_projects/65_real_world_project_blueprints.md) |
| 29 | AKTU, viva and interview revision | [Exam revision](10_exam_prep/29_aktu_viva_interview_revision.md) |
| 66 | Advanced C questions and self-test | [Question bank](10_exam_prep/66_advanced_c_concept_questions.md) |

## Part 8 — Quick reference

| Lesson | Reference |
|---:|---|
| 67 | [C standard library map](11_reference/67_standard_library_map.md) |
| 68 | [Format specifiers and operators](11_reference/68_format_specifiers_and_operator_reference.md) |
| 69 | [Algorithm complexity](11_reference/69_algorithm_complexity_reference.md) |
| 70 | [Compiler commands](11_reference/70_compiler_commands_reference.md) |
| 71 | [Code review checklist](11_reference/71_code_review_checklist.md) |
| 72 | [Problem-solving method](11_reference/72_c_problem_solving_method.md) |

## Compile a lesson

Run commands from the repository root. Replace the path with the lesson you are studying.

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic tutorials/01_fundamentals/02_variables_constants_identifiers_scope.c -o lesson
./lesson
~~~

For Windows PowerShell, run lesson.exe after compiling. See [compiler setup](../docs/COMPILER_SETUP.md) for platform notes. Add -lm when your toolchain requires the math library for a lesson using math functions.

## More learning material

- [16-week C developer roadmap](../docs/C_DEVELOPER_ROADMAP.md)
- [Learning checkpoints](../docs/LEARNING_CHECKPOINTS.md)
- [C programming glossary](../docs/GLOSSARY.md)
- [C style guide](../docs/C_STYLE_GUIDE.md)
- [Project development workflow](../docs/PROJECT_DEVELOPMENT_WORKFLOW.md)
- [Practice workspace](../practice/README.md)
- [Problem sets](../practice/problem_sets/)

## Important learning notes

- Do not compile all lessons into one executable: most files have their own main function.
- Keep your own solutions in a separate folder.
- Revisit pointers, arrays and memory more than once.
- Use the problem sets after each group.
- C11 threads and some exact-width integer types are optional or environment-dependent.
- POSIX, Windows and embedded hardware APIs are not the same as ISO C.
- Reading the book is only the beginning: build, test, debug and document your own programs.
