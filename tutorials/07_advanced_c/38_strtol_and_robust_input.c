/*
 * LESSON 38 — ROBUST NUMBER PARSING WITH STRTOL
 */
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

static int parse_int(const char *text, int *result)
{
    char *end = NULL;
    long parsed;

    if (text == NULL || result == NULL || *text == '\0')
    {
        return 0;
    }

    errno = 0;
    parsed = strtol(text, &end, 10);

    /* No characters were converted, or trailing non-space text remains. */
    if (end == text)
    {
        return 0;
    }
    while (*end == ' ' || *end == '\t' || *end == '\n' || *end == '\r' || *end == '\f' ||
           *end == '\v')
    {
        ++end;
    }
    if (*end != '\0')
    {
        return 0;
    }

    if (errno == ERANGE || parsed < INT_MIN || parsed > INT_MAX)
    {
        return 0;
    }

    *result = (int)parsed;
    return 1;
}

int main(void)
{
    const char *samples[] = {"125", "-42", "12abc", "999999999999999999999"};
    size_t count = sizeof samples / sizeof samples[0];

    for (size_t index = 0; index < count; ++index)
    {
        int value;
        if (parse_int(samples[index], &value))
        {
            printf("'%s' -> %d\n", samples[index], value);
        }
        else
        {
            printf("'%s' -> invalid integer\n", samples[index]);
        }
    }

    return 0;
}

/*
 * Prefer strtol/strtoll/strtod to atoi/atof when you need error detection.
 * A robust parser checks:
 * - whether any characters were converted;
 * - whether unwanted trailing characters remain;
 * - whether errno reports range failure;
 * - whether the result fits the destination type.
 *
 * For line-based input, fgets is usually easier to bound than an unbounded
 * %s conversion with scanf. Always check whether fgets succeeded.
 *
 * Try:
 * 1. Add support for an optional leading plus sign.
 * 2. Parse a decimal using strtod and reject NaN/infinity if not allowed.
 * 3. Read a line with fgets, then parse it with strtol.
 */
