/*
 * Practical 41 (Lab 43-44)
 * Aim: Store marks of students in a 1D array, calculate total, average,
 *      highest/lowest marks. Also implement 2D array for matrix addition.
 */
#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter number of students: ");
    scanf("%d", &n);

    float marks[n], total = 0, highest, lowest;
    printf("Enter marks for %d students:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) highest = marks[i];
            if (marks[i] < lowest) lowest = marks[i];
        }
    }

    printf("Total: %.2f | Average: %.2f | Highest: %.2f | Lowest: %.2f\n",
           total, total / n, highest, lowest);

    // 2D Array: 2x2 Matrix Addition
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];

    printf("\n2x2 Matrix Addition Result:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
