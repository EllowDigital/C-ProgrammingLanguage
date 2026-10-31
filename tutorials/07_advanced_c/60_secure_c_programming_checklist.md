# Lesson 60 — Secure C programming checklist

C gives programmers control over memory. That control also means mistakes can affect memory safety and program security. Security should be part of normal design, not a final patch.

## Input handling

- Bound every input buffer.
- Check every input and conversion result.
- Prefer line-based input such as fgets for interactive text.
- Parse numbers with strtol or related functions and validate the complete input.
- Validate lengths before copying, indexing or allocating.
- Treat file contents, network data and command-line arguments as untrusted.

## Memory handling

- Check allocation results.
- Check multiplication before allocating count times sizeof an element.
- Keep ownership clear.
- Avoid use-after-free, double-free and out-of-bounds access.
- Initialise objects before reading them.
- Ensure strings have room for the terminating null character.
- Release resources on every relevant exit path.

## Format strings

Never use untrusted data as the format string:

~~~c
/* Unsafe pattern: printf(user_text); */
/* Safer pattern: */
printf("%s", user_text);
~~~

A format string is a mini-language that controls how variadic arguments are interpreted. A mismatch can cause incorrect reads or writes.

## Integer safety

- Check additions, multiplications and conversions that can exceed a type's range.
- Do not assume signed overflow wraps.
- Validate indexes before converting them to unsigned values.
- Use a consistent type for lengths and bounds.

## Files and serialization

- Check short reads and writes.
- Validate file sizes and record counts before allocation.
- Do not trust raw structure dumps as a portable file format.
- Handle malformed, truncated and unexpected input.
- Use a documented format with versions when data must survive program updates.

## Build and review

- Enable compiler warnings.
- Use sanitizers in test builds where available.
- Run static analysis.
- Review third-party dependencies and compiler options.
- Keep secrets out of source control.
- Do not invent cryptographic algorithms; use reviewed libraries and documented APIs for security-sensitive cryptography.

## Before release

- [ ] Normal, boundary and invalid inputs tested.
- [ ] All array indexes validated.
- [ ] All allocations checked and freed.
- [ ] All files and handles closed.
- [ ] No uncontrolled format strings.
- [ ] No compiler warnings left unexplained.
- [ ] Sanitizer and static-analysis findings reviewed.
- [ ] Dependencies and platform requirements documented.
