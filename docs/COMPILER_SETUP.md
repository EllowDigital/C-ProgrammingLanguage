# Compiler setup and running C programs

## 1. Check whether a compiler is installed

Open a terminal and run:

```bash
gcc --version
```

Clang is also suitable:

```bash
clang --version
```

If neither command works, install a C toolchain for your operating system.

## 2. Windows

A practical option is GCC from MSYS2 (for example, the UCRT64 environment). Install the compiler package in MSYS2, then add its UCRT64 `bin` directory to the Windows PATH.

A common installation path is:

```text
C:\msys64\ucrt64\bin
```

Close and reopen PowerShell after changing PATH, then check `gcc --version`.

Compile and run:

```powershell
gcc -std=c11 -Wall -Wextra -Wpedantic .\tutorials\00_getting_started\01_hello_world.c -o hello.exe
.\hello.exe
```

## 3. Linux

Install GCC and the standard build tools using your distribution's package manager. For Debian/Ubuntu-based systems:

```bash
sudo apt update
sudo apt install build-essential
```

Then compile:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic tutorials/00_getting_started/01_hello_world.c -o hello
./hello
```

## 4. macOS

Install Apple's command-line developer tools:

```bash
xcode-select --install
```

This provides Clang. Compile with:

```bash
clang -std=c11 -Wall -Wextra -Wpedantic tutorials/00_getting_started/01_hello_world.c -o hello
./hello
```

## 5. Understand the compiler command

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic source.c -o program
```

- `gcc`: compiler driver.
- `-std=c11`: use the C11 language standard.
- `-Wall -Wextra -Wpedantic`: enable useful warnings.
- `source.c`: source file to compile.
- `-o program`: name of the executable.

Compile one lesson at a time because each example has its own `main()`.

## 6. Common problems

- **gcc not recognised:** check installation and PATH; reopen the terminal.
- **undefined reference to sqrt/pow:** on GCC systems that require it, add `-lm` after the source file.
- **undefined reference to main:** you may have compiled a notes-only Markdown file or the wrong source.
- **scanf seems to skip a character:** understand leftover newline characters; use a leading space in a `%c` format or use `fgets`.
- **Permission denied:** check executable permissions and run from a directory where you have access.

## 7. VS Code

Install a C/C++ language extension and configure it to use the compiler installed on your own machine. The `.vscode` folder in this repository is optional; review its paths and settings before using them on another computer.
