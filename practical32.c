/*
 * Practical 32 (Lab 25-26)
 * Aim: Count the digits in a number and print the reverse of the number.
 */
#include <stdio.h>

int main() {
    int num, temp, count = 0, rev = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0) {
        count = 1;
    } else {
        while (temp != 0) {
            int rem = temp % 10;
            rev = rev * 10 + rem;
            count++;
            temp /= 10;
        }
    }

    printf("Total digits : %d\n", count);
    printf("Reversed num : %d\n", rev);

    return 0;
}
