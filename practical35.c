/*
 * Practical 35 (Lab 31-32)
 * Aim: Print star patterns:
 *      (a) Right-angled triangle star pattern
 *      (b) Centered pyramid star pattern
 */
#include <stdio.h>

int main() {
    int rows = 5, i, j, space;

    printf("Pattern (a):\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (i = 1; i <= rows; i++) {
        for (space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (j = 1; j <= (2 * i - 1); j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
