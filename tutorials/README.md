# Tutorials — Complete C Course

The tutorials are grouped by subject and numbered in learning order. Each C file is a standalone, commented program. Read the opening lesson notes, run the examples, then complete the `Try` tasks at the end of the file.

## Lesson index

| No. | Lesson | Folder |
|---:|---|---|
| 00 | Course roadmap | [Getting started](00_getting_started/00_course_roadmap.md) |
| 01 | Hello world and program structure | [Getting started](00_getting_started/01_hello_world.c) |
| 02 | Variables, constants, identifiers and scope | [Fundamentals](01_fundamentals/02_variables_constants_identifiers_scope.c) |
| 03 | Fundamental data types | [Fundamentals](01_fundamentals/03_fundamental_data_types.c) |
| 04 | Input and output | [Fundamentals](01_fundamentals/04_input_output_printf_scanf_fgets.c) |
| 05 | Type conversion and casting | [Fundamentals](01_fundamentals/05_type_conversion_and_casting.c) |
| 06 | Operators and expressions | [Fundamentals](01_fundamentals/06_operators_and_expressions.c) |
| 07 | if, else and switch | [Control flow](02_control_flow/07_decision_making_if_else_switch.c) |
| 08 | for, while and do-while | [Control flow](02_control_flow/08_loops_for_while_do_while.c) |
| 09 | break, continue and nested loops | [Control flow](02_control_flow/09_break_continue_nested_loops.c) |
| 10 | Functions and parameter passing | [Functions](03_functions/10_functions_and_parameter_passing.c) |
| 11 | Recursion, factorial and Fibonacci | [Functions](03_functions/11_recursion_factorial_fibonacci.c) |
| 12 | One-dimensional arrays | [Arrays and strings](04_arrays_and_strings/12_one_dimensional_arrays.c) |
| 13 | Multidimensional arrays and matrices | [Arrays and strings](04_arrays_and_strings/13_multidimensional_arrays_matrices.c) |
| 14 | Strings and safe text handling | [Arrays and strings](04_arrays_and_strings/14_strings_and_safe_text_handling.c) |
| 15 | Pointer fundamentals | [Pointers and memory](05_pointers_and_memory/15_pointers_fundamentals.c) |
| 16 | Pointers and arrays | [Pointers and memory](05_pointers_and_memory/16_pointers_and_arrays.c) |
| 17 | Dynamic memory allocation | [Pointers and memory](05_pointers_and_memory/17_dynamic_memory_allocation.c) |
| 18 | Structures, unions, enums and typedef | [User-defined types](06_user_defined_types/18_structures_unions_enums_typedef.c) |
| 19 | Scope, storage duration and linkage | [Advanced C](07_advanced_c/19_storage_duration_scope_linkage.c) |
| 20 | Preprocessor, macros and headers | [Advanced C](07_advanced_c/20_preprocessor_macros_headers.c) |
| 21 | File handling | [Advanced C](07_advanced_c/21_file_handling.c) |
| 22 | Bitwise operators | [Advanced C](07_advanced_c/22_bitwise_operators.c) |
| 23 | Command-line arguments | [Advanced C](07_advanced_c/23_command_line_arguments.c) |
| 24 | Debugging, errors and testing | [Advanced C](07_advanced_c/24_debugging_errors_and_testing.c) |
| 25 | Searching and sorting | [Algorithms](08_algorithms_and_data_structures/25_sorting_and_searching.c) |
| 26 | Linked lists, stacks and queues | [Algorithms](08_algorithms_and_data_structures/26_data_structures_linked_list_stack_queue.c) |
| 27 | Standard library essentials | [Advanced C](07_advanced_c/27_standard_library_essentials.c) |
| 28 | Mini projects and capstone | [Projects](09_projects/28_mini_projects_and_capstone.md) |
| 29 | AKTU, viva and interview revision | [Exam prep](10_exam_prep/29_aktu_viva_interview_revision.md) |
| 30 | Function pointers and callbacks | [Advanced C](07_advanced_c/30_function_pointers_and_callbacks.c) |
| 31 | Type qualifiers and const correctness | [Advanced C](07_advanced_c/31_type_qualifiers_and_const_correctness.c) |
| 32 | Modular programming and build systems | [Projects](09_projects/32_modular_programming_and_build_systems.md) |

## Compile a lesson

Run commands from the repository root. Replace the path with the lesson you are studying.

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic tutorials/01_fundamentals/02_variables_constants_identifiers_scope.c -o lesson
./lesson
```

For Windows PowerShell, execute `lesson.exe` after compiling. See [compiler setup](../docs/COMPILER_SETUP.md) for platform notes.

## Learning method

- Do not compile every lesson into one executable: most files have their own `main()`.
- Keep your own solutions in a separate folder or file.
- Revisit difficult topics (especially pointers, arrays and memory) more than once.
- Use [problem sets](../practice/problem_sets/) after each group.
- Do not move to the next topic just because the example runs; make sure you can explain it.
