/*
 * Practical 27 (Lab 15-16)
 * Aim: Use ternary operator to find the maximum of three numbers.
 *      Perform type casting between int, float, and char types.
 */
#include <stdio.h>

int main() {
    int x, y, z, max;
    printf("Enter three integers: ");
    scanf("%d %d %d", &x, &y, &z);

    max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("Maximum of %d, %d, and %d is: %d\n", x, y, z, max);

    // Type casting demonstrations
    int num = 65;
    float f = (float)num / 2;
    char ch = (char)num;
    int backToInt = (int)f;

    printf("\n--- Type Casting ---\n");
    printf("int %d cast to float / 2 = %.2f\n", num, f);
    printf("int %d cast to char      = '%c'\n", num, ch);
    printf("float %.2f cast to int   = %d\n", f, backToInt);

    return 0;
}
