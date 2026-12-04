/*
 * Practical 37 (Lab 35-36)
 * Aim: (a) Print first 10 Fibonacci numbers
 *      (b) Sum of even numbers till N
 *      (c) Demonstrate break, continue, and goto in a loop
 */
#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next, i;
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    // (b) Sum of even numbers till N
    int n, evenSum = 0;
    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, evenSum);

    // (c) break, continue, goto demonstration
    printf("\n(c) Loop with continue, break, and goto:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3) continue; // Skip 3
        if (i == 7) break;    // Stop at 7
        printf("%d ", i);
    }
    printf("\n");

    int x = 1;
start_loop:
    if (x <= 3) {
        printf("goto iteration %d\n", x);
        x++;
        goto start_loop;
    }

    return 0;
}
