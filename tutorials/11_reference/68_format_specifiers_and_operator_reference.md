# Lesson 68 — Format specifiers and operator reference

## Common printf conversions

| Conversion | Expected argument type | Purpose |
|---|---|---|
| %d / %i | int | Signed decimal integer |
| %u | unsigned int | Unsigned decimal |
| %o | unsigned int | Octal |
| %x / %X | unsigned int | Hexadecimal |
| %c | int after promotion | Character |
| %s | pointer to character array | Null-terminated string |
| %f | double | Floating-point value |
| %e / %E | double | Scientific notation |
| %g / %G | double | Shorter fixed/scientific form |
| %p | void pointer | Object pointer representation |
| %zu | size_t | Size value |
| %ld | long | Long integer |
| %lld | long long | Long long integer |
| %% | no argument | Print a percent sign |

For printf, a float argument is promoted to double. For scanf, the pointer type must match the conversion. For example, %f expects float pointer, while %lf expects double pointer.

Use the inttypes.h macros to portably format fixed-width integer types such as int64_t.

## Operator groups

- Arithmetic: +, -, *, /, %
- Increment/decrement: ++, --
- Relational: <, <=, >, >=
- Equality: ==, !=
- Logical: &&, ||, !
- Bitwise: &, |, ^, ~, <<, >>
- Assignment: =, +=, -=, *=, /=, %= and bitwise/shift assignments
- Conditional: ?:
- Pointer/member: &, *, ., ->, []
- Other: sizeof, comma operator, casts

## Precedence warning

Precedence determines how an expression is grouped; it does not automatically determine the order in which every subexpression is evaluated.

Use parentheses when they improve clarity. Avoid expressions that modify the same scalar object more than once without a well-defined sequencing relationship.

## Format string safety

The format string controls how variadic arguments are read. A mismatch between the conversion and actual argument type can cause undefined behaviour. Never pass untrusted user text as the format string.

## Practice

1. Print an array length using %zu.
2. Print a pointer using %p and cast it to void pointer.
3. Print a double to two decimal places.
4. Explain why scanf with %s and no field width is unsafe for a fixed-size buffer.
