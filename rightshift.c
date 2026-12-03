#include <stdio.h>
void main() {
    int a, b;
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);
    printf("the addition of the two numbers is %d\n", a + b);
    printf("the subtraction of the two numbers is %d\n", a - b);
    printf("the multiplication of the two numbers is %d\n", a * b);
    printf("the division of the two numbers is %.2f\n", (float) 10/ 3);
    printf("the modulus of the two numbers is %d\n", a % b);
}