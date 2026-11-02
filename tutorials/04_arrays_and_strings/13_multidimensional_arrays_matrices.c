/*
 * LESSON 13 — MULTIDIMENSIONAL ARRAYS AND MATRICES
 */
#include <stdio.h>

int main(void)
{
    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};

    printf("Matrix:\n");
    for (int row = 0; row < 2; ++row)
    {
        for (int col = 0; col < 3; ++col)
        {
            printf("%d ", matrix[row][col]);
        }
        printf("\n");
    }

    int row_sums[2] = {0, 0};
    for (int row = 0; row < 2; ++row)
    {
        for (int col = 0; col < 3; ++col)
        {
            row_sums[row] += matrix[row][col];
        }
    }

    printf("Row sums: %d, %d\n", row_sums[0], row_sums[1]);

    // Matrix addition requires matching dimensions.
    int other[2][3] = {{10, 10, 10}, {20, 20, 20}};
    int result[2][3];

    for (int r = 0; r < 2; ++r)
    {
        for (int c = 0; c < 3; ++c)
        {
            result[r][c] = matrix[r][c] + other[r][c];
        }
    }

    printf("Added matrix first row: %d %d %d\n", result[0][0], result[0][1], result[0][2]);

    return 0;
}

/*
 * In int matrix[2][3], there are 2 rows and 3 columns.
 * C stores multidimensional arrays in row-major order.
 *
 * Try:
 * 1. Add two 3x3 matrices.
 * 2. Find the transpose of a matrix.
 * 3. Calculate the sum of the main diagonal.
 * 4. Multiply compatible matrices.
 */
