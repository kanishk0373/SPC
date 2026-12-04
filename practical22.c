/*
 * Practical 22 (Lab 5-6)
 * Aim: Write a program using macros and preprocessor directives.
 *      Use #define to create constants and demonstrate the effect of comments.
 */
#include <stdio.h>

#define PI 3.14159
#define AREA_OF_CIRCLE(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    /* Comments are ignored by the compiler during preprocessing */
    // printf("This line is commented out and will not execute.\n");
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", AREA_OF_CIRCLE(radius));
    return 0;
}
