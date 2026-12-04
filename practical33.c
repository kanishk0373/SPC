/*
 * Practical 33 (Lab 27-28)
 * Aim: Generate the Fibonacci series up to n terms.
 */
#include <stdio.h>

int main() {
    int n, first = 0, second = 1, next, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");
    for (i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}
