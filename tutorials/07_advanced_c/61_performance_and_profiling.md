# Lesson 61 — Performance, profiling and optimisation

A fast program is not necessarily a good program. Correctness, clarity and measured performance come first.

## Algorithmic complexity

Time complexity describes how work grows as input size grows. Space complexity describes additional memory use.

| Complexity | Informal growth |
|---|---|
| O(1) | Constant |
| O(log n) | Logarithmic |
| O(n) | Linear |
| O(n log n) | Linearithmic |
| O(n²) | Quadratic |
| O(2ⁿ) | Exponential |

These describe growth trends, not exact run times. Constant factors, input distribution and hardware also matter.

## Measure before changing code

1. Define the performance problem and target.
2. Create representative test data.
3. Measure a baseline.
4. Profile to find the expensive part.
5. Change one thing at a time.
6. Measure again with the same workload.
7. Keep the change only if it improves the intended metric without breaking correctness.

## Cache locality

Modern processors use memory caches. Accessing nearby memory locations often performs better than jumping unpredictably around memory.

C arrays store elements contiguously. Iterating across a row of a normal two-dimensional array is usually more cache-friendly than traversing it column by column.

## Compiler optimisation

Common optimisation levels include -O0 for little or no optimisation, -O1 for basic optimisation, -O2 for broader optimisation and -O3 for more aggressive optimisation. Higher is not automatically faster for every program.

Do not depend on undefined behaviour to gain speed. A compiler can make surprising transformations when the source violates language rules.

## Profiling tools

Tool availability varies by environment. Common examples include perf on Linux, gprof on supported toolchains, and platform profilers. Check documentation and use representative workloads.

## Numeric performance

For scientific and AI/ML-style code, study memory layout, contiguous buffers, matrix dimensions, loop ordering, floating-point precision, vectorisation, established numerical libraries and profiling before optimisation.

## Exercises

1. Measure a linear search on arrays of increasing sizes.
2. Compare row-major and column-major traversal of a large matrix.
3. Profile a project before attempting to optimise it.
4. Explain why O(n log n) is usually preferable to O(n²) for large inputs.
