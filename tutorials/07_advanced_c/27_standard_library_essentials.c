/*
 * LESSON 27 — STANDARD LIBRARY ESSENTIALS
 * On some GCC/Linux systems link this lesson with -lm.
 */
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main(void)
{
    printf("sqrt(81) = %.1f\n", sqrt(81.0));
    printf("pow(2, 5) = %.1f\n", pow(2.0, 5.0));

    // Character functions accept EOF or a value representable as unsigned char.
    unsigned char ch = (unsigned char)'a';
    printf("Uppercase: %c\n", toupper(ch));
    printf("Is digit? %d\n", isdigit((unsigned char)'7') != 0);

    const char text[] = "C language";
    printf("Length: %zu\n", strlen(text));

    // rand() is for demonstrations, not cryptography or security.
    srand((unsigned int)time(NULL));
    printf("Demo random value: %d\n", rand());

    char *end = NULL;
    long parsed = strtol("123", &end, 10);
    if (end != NULL && *end == '\0')
    {
        printf("Parsed integer: %ld\n", parsed);
    }
    return 0;
}

/*
 * Common headers:
 * stdio.h  input/output
 * stdlib.h memory allocation, conversions and utilities
 * string.h string operations
 * math.h   mathematical functions
 * ctype.h  character tests/conversions
 * time.h   date and time
 * limits.h integer limits; float.h floating-point properties
 * errno.h  error reporting conventions
 *
 * Try:
 * 1. Use ceil, floor and fabs.
 * 2. Convert input with strtod and validate the result.
 * 3. Explore <limits.h> and <float.h>.
 */
