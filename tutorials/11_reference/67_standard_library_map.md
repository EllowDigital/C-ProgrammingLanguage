# Lesson 67 — C standard library map

This is a study map, not a replacement for exact reference documentation for the C version and implementation you use.

| Header | Common contents |
|---|---|
| assert.h | assert for development-time checks |
| ctype.h | Character classification and conversion |
| errno.h | Error indicator used by selected library routines |
| float.h | Floating-point characteristics |
| inttypes.h | Format macros and utilities for fixed-width integers |
| limits.h | Integer type limits |
| locale.h | Locale-related behaviour |
| math.h | Mathematical functions |
| setjmp.h | Non-local jumps |
| signal.h | Signal handling facilities |
| stdarg.h | Variadic function support |
| stdatomic.h | Atomic types and operations (C11) |
| stdbool.h | Boolean aliases in C99 and later |
| stddef.h | size_t, ptrdiff_t, NULL, offsetof |
| stdint.h | Fixed-width and other integer types |
| stdio.h | Standard input/output and file streams |
| stdlib.h | Allocation, conversions, sorting and utilities |
| string.h | Memory and string operations |
| time.h | Time and date utilities |
| threads.h | Optional C11 threads interface |
| wchar.h | Wide-character functions |
| wctype.h | Wide-character classification |

## Functions worth recognising

**Input/output:** printf, fprintf, snprintf, scanf, fgets, fread, fwrite, fopen, fclose, perror.

**Memory:** malloc, calloc, realloc, free, memcpy, memmove, memset, memcmp.

**Strings:** strlen, strcmp, strncmp, strchr, strstr, strcspn, strtok.

**Conversion:** strtol, strtoul, strtod.

**Algorithms:** qsort, bsearch.

**Utilities:** exit, abort, getenv, rand, srand.

## Good habits

- Read the function contract before using a function.
- Check the return value.
- Understand buffer sizes and null terminators.
- Know whether a function modifies its input.
- Know whether returned pointers are owned by you or by the library.
- Check whether a function is standard C or an extension supplied by your platform.
