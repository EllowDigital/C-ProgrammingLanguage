/*
 * LESSON 51 — MATRIX AND VECTOR OPERATIONS
 *
 * These fundamentals are useful in graphics, scientific computing and ML.
 */
#include <stdio.h>

#define ROWS 2
#define COLS 3

static void matrix_vector_multiply(
    const double matrix[ROWS][COLS],
    const double vector[COLS],
    double result[ROWS])
{
    for (size_t row = 0; row < ROWS; ++row) {
        result[row] = 0.0;
        for (size_t column = 0; column < COLS; ++column) {
            result[row] += matrix[row][column] * vector[column];
        }
    }
}

static double dot_product(const double left[COLS],
                          const double right[COLS])
{
    double result = 0.0;
    for (size_t index = 0; index < COLS; ++index) {
        result += left[index] * right[index];
    }
    return result;
}

int main(void)
{
    const double matrix[ROWS][COLS] = {
        {1.0, 2.0, 3.0},
        {4.0, 5.0, 6.0}
    };
    const double vector[COLS] = {2.0, 1.0, 3.0};
    double result[ROWS];

    matrix_vector_multiply(matrix, vector, result);

    printf("Matrix-vector result: [%.1f, %.1f]\n",
           result[0], result[1]);
    printf("Dot product of vector with itself: %.1f\n",
           dot_product(vector, vector));

    return 0;
}

/*
 * Dimensions matter:
 * - A matrix with R rows and C columns multiplied by a C-element vector
 *   produces an R-element vector.
 * - The inner dimensions must match for matrix multiplication.
 * - A row-major C two-dimensional array stores each row contiguously.
 *
 * For larger problems, study dynamic contiguous allocation, cache locality,
 * numerical precision, BLAS libraries and profiling before optimising.
 *
 * Try:
 * 1. Implement matrix addition and transpose.
 * 2. Implement multiplication of a 2x3 matrix by a 3x2 matrix.
 * 3. Add a function that validates dimensions before operating.
 */
