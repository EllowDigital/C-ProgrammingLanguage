# C Programming Language — Learning Examples

A small collection of C programs for practicing programming fundamentals, with beginner-friendly examples and college exercises.

## Repository contents

| File or folder | Topic |
| --- | --- |
| `00_hello_world.c` | First C program and standard output |
| `01_variables.c` | Variable declarations and introductory expressions |
| `03_data_types.c` | Fundamental C data types |
| `college/area.c` | Area calculation exercise |
| `college/odd-even.c` | Check whether an integer is odd or even |
| `college/swap.c` | Swapping values |

The collection may grow over time; use the filenames and source code as the source of truth for the current lesson list.

## Requirements

Install a C compiler such as GCC (MinGW-w64 on Windows, or GCC/Clang on Linux/macOS) and a terminal.

Check that the compiler is available:

```bash
gcc --version
```

## Compile and run an example

### Windows (PowerShell with GCC)

```powershell
gcc .\00_hello_world.c -o hello_world.exe
.\hello_world.exe
```

### Linux or macOS

```bash
gcc 00_hello_world.c -o hello_world
./hello_world
```

To run another program, replace the source filename and output name. Compile one example at a time because each source file may define its own `main()` function.

## A good way to study

1. Read the program and identify the input, processing, and output.
2. Predict the output before compiling.
3. Compile and run it.
4. Change one thing at a time and observe what happens.
5. Write the same program from memory and explain each statement.

## Contributing

Beginner-friendly corrections and new examples are welcome. Prefer small programs, descriptive filenames, clear comments, and portable standard C. Include the compile command and a sample input/output when relevant. Avoid submitting generated binaries or IDE build folders.

## License

The original example code in this repository is licensed under the [MIT License](LICENSE). Any third-party code or assets retain their separate licenses.
