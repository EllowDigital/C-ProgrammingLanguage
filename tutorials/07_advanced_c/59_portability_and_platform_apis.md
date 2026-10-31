# Lesson 59 — Portable C and platform-specific APIs

ISO C defines the language and standard library. An operating system may provide additional APIs for processes, files, networking, threads, devices and user interfaces.

## Three useful layers

1. **ISO C:** functions and types documented by the C standard, such as printf, fopen, malloc, memcpy and qsort.
2. **Platform APIs:** for example, POSIX interfaces on many Unix-like systems or Win32 APIs on Windows.
3. **Third-party libraries:** APIs supplied by separately installed libraries.

Do not call a POSIX function or a Windows system call an ISO C standard-library function.

## Portability habits

- Avoid assuming integer sizes and byte order.
- Use size_t for object sizes.
- Use standard library functions when they meet the requirement.
- Isolate OS-specific code behind small functions or modules.
- Check return values of file, allocation and system calls.
- Document compiler, platform and dependency requirements.
- Avoid hard-coded filesystem paths and shell assumptions.
- Test on each target platform you claim to support.

## Conditional compilation

When separate platform implementations are necessary, isolate them:

~~~c
#if defined(_WIN32)
/* Windows-specific implementation. */
#elif defined(__unix__) || defined(__APPLE__)
/* POSIX-style implementation; verify the exact API needed. */
#else
#error Unsupported platform
#endif
~~~

Compiler predefined macros are useful, but check the compiler documentation for exact definitions.

## File paths and line endings

C's standard file APIs provide portable file access, but path naming conventions, permissions and other filesystem features differ across operating systems. Do not assume a Windows drive path exists on Linux or macOS.

## Networking

TCP sockets are provided by operating-system APIs, not by ISO C itself. Socket code therefore needs a platform layer or a cross-platform library. Network programming also requires protocol design, byte order, timeouts, input validation and error handling.

## Exercises

1. Mark each function in a program as ISO C, OS-specific or third-party.
2. Move a platform-specific call behind a small interface.
3. Compile the same portable lesson with GCC and Clang.
4. Document the platforms and compilers used to test your project.
