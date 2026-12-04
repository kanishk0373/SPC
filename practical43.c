/*
 * Practical 43 (Lab 47-48)
 * Aim: Multiply two matrices using multi-dimensional arrays.
 */
#include <stdio.h>

int main() {
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible (c1 != r2).\n");
        return 1;
    }

    int A[r1][c1], B[r2][c2], mult[r1][c2];

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            mult[i][j] = 0;
            for (k = 0; k < c1; k++) {
                mult[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("Product Matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d ", mult[i][j]);
        }
        printf("\n");
    }

    return 0;
}
