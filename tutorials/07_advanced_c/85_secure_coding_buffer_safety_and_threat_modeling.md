# Lesson 85 — Secure C coding: buffers, parsing, resources and threat modelling

Memory safety is a security property. A defect that appears to be a crash can sometimes become memory corruption or information disclosure.

## 1. Start with a threat model

Before implementing a feature, identify what assets need protection, who or what can supply input, what privileges the program has, what could happen if input is malformed, what resources can be exhausted, and what acceptable failure behaviour looks like.

A local student exercise has a different threat model from a network-facing server.

## 2. Buffer capacity is not string length

A character buffer has a capacity. A C string also requires a terminating null character. Never confuse allocated bytes with the number of characters currently stored.

~~~c
#include <stdio.h>
#include <string.h>

int copy_text(char *destination, size_t capacity, const char *source)
{
    if (destination == NULL || source == NULL || capacity == 0) return 0;

    size_t length = strlen(source);
    if (length >= capacity) return 0;

    memcpy(destination, source, length + 1);
    return 1;
}
~~~

This function requires source to be a valid null-terminated string. If the source is untrusted raw bytes, accept an explicit source length instead of calling strlen.

## 3. Integer overflow can become a memory bug

If count multiplied by sizeof an element wraps, a program may allocate less memory than expected and then write beyond it. Check multiplication before allocation.

Also validate indexes before converting signed values to unsigned types.

## 4. Format string safety

Never do this with untrusted input:

~~~c
printf(user_text);
~~~

Use a fixed format:

~~~c
printf("%s", user_text);
~~~

A format string controls how variadic arguments are interpreted. Untrusted format directives can expose or modify memory depending on the call and environment.

## 5. Resource exhaustion

Set limits for input line length, file size, number of records, allocation size, recursion depth, network request length, number of open descriptors and concurrent tasks.

A program that accepts unbounded input may be vulnerable even if it never writes outside an array.

## 6. Filesystem and process safety

Avoid building shell command strings from user input. Prefer APIs that pass arguments as separate values. Validate file paths and permissions. Do not assume a file remains unchanged between a check and a later use.

## 7. Error handling and fail-safe defaults

On malformed input, reject the operation and preserve a valid program state. Do not continue with partially initialised objects. Avoid exposing internal paths, secrets or memory contents in error messages.

## 8. Dependency and cryptography safety

Use maintained, reviewed libraries for cryptography and TLS. Do not implement your own encryption. Keep dependencies updated and understand the license, support status and platform assumptions.

## 9. Security review checklist

- [ ] All input lengths and conversions are checked.
- [ ] All buffer writes are bounded.
- [ ] All allocation-size calculations are checked.
- [ ] All indexes are validated.
- [ ] Ownership and lifetime are documented.
- [ ] No untrusted format strings are used.
- [ ] File and network resources have limits.
- [ ] Shell commands are not assembled from untrusted input.
- [ ] Errors do not disclose secrets.
- [ ] Compiler warnings and sanitizer findings are reviewed.

## Exercises

1. Review a string-copy function and state its preconditions.
2. Add an explicit length to a parser that currently expects a null-terminated string.
3. Threat-model a command-line file converter.
4. Threat-model a network server that accepts length-prefixed messages.
5. Explain how integer overflow can lead to an undersized allocation.
