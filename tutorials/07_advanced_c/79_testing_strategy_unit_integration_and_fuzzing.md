# Lesson 79 — Testing C programs: unit, integration, property and fuzz testing

A successful compile proves only that the compiler accepted the translation units. Testing checks whether the program behaves as intended for chosen inputs.

## 1. Test levels

- Unit test: tests one function or small module in isolation.
- Integration test: tests multiple modules working together.
- System test: tests the complete application from its public interface.
- Regression test: preserves a test for a defect that was fixed.
- Property test: checks a general rule across many generated inputs.
- Fuzz test: supplies unexpected or mutated inputs to find crashes and incorrect behaviour.

## 2. Arrange, act, assert

A simple test has three stages: arrange inputs and expected values; act by calling the function; assert that the actual result matches expectations.

~~~c
#include <assert.h>

int max_int(int a, int b)
{
    return a > b ? a : b;
}

int main(void)
{
    assert(max_int(2, 3) == 3);
    assert(max_int(-4, -2) == -2);
    assert(max_int(5, 5) == 5);
    return 0;
}
~~~

Do not put operations with side effects inside assert, because defining NDEBUG disables assertion evaluation.

## 3. Test boundaries and failures

For a function that accepts an array and length, consider null pointer, zero length, one element, first and last valid index, index equal to length, very large length, duplicate values and allocation failure. The correct set depends on the documented API contract.

## 4. Property testing

Examples of useful properties:
- sorting preserves the number of elements;
- sorting output is non-decreasing;
- sorting output contains the same multiset as input;
- pushing then popping a stack returns the pushed value;
- enqueueing then dequeueing a queue preserves FIFO order;
- parsing then formatting a supported integer preserves its value.

Property tests need reliable generators and bounds. They do not automatically prove correctness for all possible inputs.

## 5. Sanitizers

A sanitizer build on a supported compiler can detect many memory and undefined-behaviour defects:

~~~bash
gcc -std=c11 -g -O1 -fsanitize=address,undefined \
    -fno-omit-frame-pointer program.c -o program
~~~

Run representative test inputs. A sanitizer only observes executed paths and cannot prove the absence of all defects.

## 6. Fuzzing

A fuzz target should accept arbitrary bytes or strings, parse them safely and avoid unbounded resource consumption. A useful target has no reliance on a particular input and can be called repeatedly.

LibFuzzer is commonly used with Clang; AFL++ is another ecosystem. Tool availability and setup are platform-dependent.

## 7. Testable design

Functions are easier to test when they receive data through parameters, return results or documented statuses, avoid hidden global state, separate parsing from business logic, do not mix terminal I/O with computation, and have explicit ownership rules.

## 8. Continuous integration

A CI workflow should compile with warnings, run tests, optionally run sanitizers, and report failures through a non-zero process status. Keep CI reproducible and avoid relying on local-only files.

## Exercises

1. Add unit tests for your dynamic array.
2. Write a sorting property test that checks order and element preservation.
3. Add regression tests for a bug you previously fixed.
4. Build a fuzz target for a numeric parser.
5. Explain why a green compile-only workflow is not equivalent to a passing test suite.
