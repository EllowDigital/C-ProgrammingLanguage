# C style and code review guide

This guide keeps examples readable and consistent. It is a learning convention, not a rule imposed by the C language.

## Naming

- Use descriptive names such as student_count, read_record and calculate_average.
- Use UPPER_SNAKE_CASE for macros and compile-time constants.
- Use consistent names for related functions, such as vector_create, vector_push and vector_destroy.
- Avoid unexplained single-letter names except short loop indexes.

## Formatting

- Use four spaces for indentation.
- Put braces consistently around control-flow bodies.
- Keep lines reasonably short.
- Separate logical sections with blank lines.
- Use comments to explain intent, assumptions and non-obvious decisions.

## Functions

- Keep one clear responsibility per function.
- Validate arguments at API boundaries.
- Prefer parameters and return values over global variables.
- Use const for input data that should not be modified through that pointer.
- Use size_t for sizes and counts.
- Document ownership and lifetime when pointers cross API boundaries.

## Error handling

- Check allocations and file operations.
- Return a documented status.
- Avoid silently ignoring failure.
- Release acquired resources on all relevant paths.

## Comments

Good comments explain why a decision exists, what a function guarantees, or what assumption is required. Avoid comments that simply repeat the next line of code.

## Before committing

- Compile with -Wall -Wextra -Wpedantic.
- Run tests.
- Check boundary and invalid inputs.
- Review ownership and cleanup.
- Remove generated binaries and temporary data.
- Update README instructions when usage changes.
