#include <stdio.h>

int main() {
    int n, i, j, flag;

    printf("Enter a number: ");
    scanf("%d", &n);

    
    printf("Prime numbers up to %d are: ", n);
    // Outer loop checks every number from 2 up to n
    for (i = 2; i <= n; i++) {
        flag = 0; // Assume 'i' is prime

        // Inner loop checks if 'i' can be divided by any number
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                flag = 1; // 'i' is not prime
                break;
            }
        }

        // If flag is still 0, print the prime number
        if (flag == 0) {
            printf("%d ", i);
        }
    }
   

    return 0;
}
