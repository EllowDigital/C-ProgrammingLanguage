/*
 * LESSON 42 — A TINY UNIT-TEST HARNESS
 *
 * The aim is to test behaviour, including edge cases, not only demonstrate it.
 */
#include <stdio.h>

static int add(int left, int right) { return left + right; }

static int is_even(int value) { return value % 2 == 0; }

static int tests_run = 0;
static int tests_failed = 0;

#define CHECK(expression)                                                                          \
    do                                                                                             \
    {                                                                                              \
        ++tests_run;                                                                               \
        if (!(expression))                                                                         \
        {                                                                                          \
            ++tests_failed;                                                                        \
            printf("FAIL at line %d: %s\n", __LINE__, #expression);                                \
        }                                                                                          \
    } while (0)

int main(void)
{
    CHECK(add(2, 3) == 5);
    CHECK(add(-2, 2) == 0);
    CHECK(is_even(0));
    CHECK(is_even(12));
    CHECK(!is_even(7));

    printf("\nTests run: %d\n", tests_run);
    printf("Tests failed: %d\n", tests_failed);

    return tests_failed == 0 ? 0 : 1;
}

/*
 * A good test set includes:
 * - normal input;
 * - smallest and largest supported input;
 * - empty input or zero length;
 * - invalid input;
 * - boundary conditions;
 * - failure cases such as allocation or file errors.
 *
 * Keep tests independent. One failure should not prevent unrelated tests
 * from running. Return a non-zero process exit code when tests fail so CI
 * systems can detect failure.
 *
 * Try:
 * 1. Add a safe division function and test divide-by-zero handling.
 * 2. Test empty arrays and one-element arrays.
 * 3. Put tests in a separate source file from the application.
 */
