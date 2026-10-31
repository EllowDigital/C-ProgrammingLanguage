# Lesson 75 — Robust console input and parsing untrusted text

Input is not valid merely because a user typed it. It may be empty, too long, malformed, outside the numeric range or contain unexpected trailing characters.

## 1. Prefer line input

For interactive text, fgets is usually easier to reason about than an unbounded %s conversion.

~~~c
#include <stdio.h>
#include <string.h>
#include <limits.h>

int read_line(char *buffer, size_t capacity)
{
    if (buffer == NULL || capacity < 2 || capacity > (size_t)INT_MAX) return 0;

    if (fgets(buffer, (int)capacity, stdin) == NULL) return 0;

    size_t length = strlen(buffer);
    if (length > 0 && buffer[length - 1] == '\n') {
        buffer[length - 1] = '\0';
        return 1;
    }

    int ch = getchar();
    if (ch != '\n' && ch != EOF) {
        while (ch != '\n' && ch != EOF) ch = getchar();
        return 0;
    }
    return 1;
}
~~~

This teaching helper needs limits.h for INT_MAX. Production code should distinguish EOF from I/O error and handle CRLF deliberately if required.

## 2. Parse numbers with strtol

atoi cannot reliably report malformed input or range errors. Use strtol and inspect the end pointer and errno.

~~~c
#include <errno.h>
#include <limits.h>
#include <stdlib.h>
#include <ctype.h>

int parse_int(const char *text, int *out)
{
    char *end = NULL;
    long value;

    if (text == NULL || out == NULL) return 0;

    while (isspace((unsigned char)*text)) ++text;
    if (*text == '\0') return 0;

    errno = 0;
    value = strtol(text, &end, 10);

    if (text == end || errno == ERANGE) return 0;
    while (isspace((unsigned char)*end)) ++end;
    if (*end != '\0') return 0;
    if (value < INT_MIN || value > INT_MAX) return 0;

    *out = (int)value;
    return 1;
}
~~~

Notice the cast to unsigned char before calling isspace. Character classification functions accept EOF or a value representable as unsigned char.

## 3. Validate before using

Never trust a parsed number as an array index or allocation count without checking its allowed range.

~~~c
int index;
if (!parse_int(input, &index)) {
    /* Report invalid number. */
} else if (index < 0 || (size_t)index >= item_count) {
    /* Report out-of-range index. */
} else {
    /* Safe to use items[index]. */
}
~~~

The conversion to size_t happens only after the negative check.

## 4. Why scanf can be tricky

scanf is not inherently forbidden, but its return value must be checked and field widths are essential for character arrays.

~~~c
char name[32];
if (scanf("%31s", name) != 1) {
    /* Handle failed input. */
}
~~~

This reads one whitespace-delimited token, not a full name containing spaces. For line-oriented text, fgets is usually a better starting point.

Mixing scanf and fgets can leave a newline in the input stream. Decide on one input strategy or explicitly consume the remaining characters.

## 5. Input validation layers

1. Acquisition: did input arrive?
2. Length: does it fit the buffer and domain?
3. Syntax: is it shaped correctly?
4. Conversion: can it be represented by the target type?
5. Semantic validation: is the value allowed by the application?
6. Use: only now index, allocate, calculate or store.

## 6. Exercises

1. Write a line reader that distinguishes EOF, I/O error and overlong input.
2. Extend parse_int to parse an unsigned size safely.
3. Reject numeric input such as 42xyz.
4. Read a student mark and validate the range 0–100.
5. Explain why a successful strtol conversion does not prove the value is valid for your application.
