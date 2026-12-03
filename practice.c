// three digit number
//sum,difference,product of digits,reverse
#include <stdio.h> 
int main() {
    int n, sum = 0, diff = 0, product = 1, reverse = 0;
    printf("Enter a three-digit number: ");
    scanf("%d", &n);
    int temp = n;
    while (temp != 0) {
        int digit = temp % 10;
        sum += digit;
        diff -= digit;
        product *= digit;
        reverse = reverse * 10 + digit;
        temp /= 10;
    }
    diff = -diff;
    printf("Sum of digits: %d\n", sum);
    printf("Difference of digits: %d\n", diff);
    printf("Product of digits: %d\n", product);
    printf("Reverse of the number: %d\n", reverse);
    return 0;
}