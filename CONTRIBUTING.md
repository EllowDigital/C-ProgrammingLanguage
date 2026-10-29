# Contributing

Thanks for helping improve these C learning examples.

## Guidelines

- Keep examples beginner-friendly and focused on one concept.
- Use standard, portable C where practical.
- Include descriptive filenames and comments that explain non-obvious steps.
- Explain how to compile the example and include sample input/output when applicable.
- Test the program with a C compiler before opening a pull request.
- Do not add executable binaries, compiler output, IDE caches, or personal files.
- Keep one lesson or fix per pull request and explain what it teaches.

## Validation

For a single source file, compile and run it with GCC:

```bash
gcc example.c -Wall -Wextra -pedantic -o example
./example
```

On Windows, run the generated `.exe` file. Name the source file in your pull request and describe the test performed.
