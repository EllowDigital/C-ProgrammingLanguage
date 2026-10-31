# Lesson 71 — C code review checklist

Use this before committing a program or asking someone else to review it.

## Types and expressions

- [ ] Are types suitable for the values and ranges?
- [ ] Are signed/unsigned conversions understood?
- [ ] Can arithmetic overflow?
- [ ] Are format specifiers matched to argument types?
- [ ] Are shifts and bit operations within valid ranges?

## Arrays and pointers

- [ ] Is every index checked against the correct length?
- [ ] Are pointer arithmetic operations within the same array object?
- [ ] Are null and uninitialised pointers handled?
- [ ] Can any pointer outlive the object it references?
- [ ] Is ownership clear for every allocated pointer?
- [ ] Is realloc assigned to a temporary pointer?

## Strings and input

- [ ] Is there room for the null terminator?
- [ ] Are input lengths bounded?
- [ ] Are conversion errors and trailing characters checked?
- [ ] Is untrusted input kept out of format strings?

## Files and resources

- [ ] Are fopen, fread and fwrite results checked?
- [ ] Is fclose checked when writes matter?
- [ ] Are all resources released on every relevant path?
- [ ] Is the file format documented and versioned when appropriate?

## Design and maintainability

- [ ] Does each function have one clear responsibility?
- [ ] Are public interfaces documented?
- [ ] Are implementation details kept private where possible?
- [ ] Are platform-specific calls isolated?
- [ ] Are comments useful and accurate?

## Tests and build

- [ ] Does the program compile with warnings?
- [ ] Are normal, boundary, invalid and failure cases tested?
- [ ] Have sanitizers or static analysis been used where available?
- [ ] Does the project build from a clean checkout?
- [ ] Does CI pass?
