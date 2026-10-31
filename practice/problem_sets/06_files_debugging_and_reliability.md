# Problem set 06 — Files, debugging and reliability

## File handling

1. Write a text file and check the result of every output operation.
2. Read a file line by line using fgets.
3. Count the number of lines and words in a text file.
4. Copy a file in binary mode using fread and fwrite.
5. Detect a truncated binary record.
6. Design a versioned file header and document its fields.

## Error handling

7. Parse an integer with strtol.
8. Reject trailing non-whitespace characters.
9. Return a status code and result through an output parameter.
10. Use one cleanup path to release a file and an allocation.
11. Handle a missing file without crashing.

## Debugging and testing

12. Compile with all common warnings.
13. Debug a program with a breakpoint.
14. Use AddressSanitizer to find an invalid memory access.
15. Write unit tests for a function with boundary cases.
16. Make a failed test return a non-zero process status.

## Code review

For each program, check buffer sizes, array bounds, integer overflow, pointer lifetime, allocation ownership, file close errors, malformed input and compiler warnings.
