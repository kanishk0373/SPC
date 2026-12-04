/*
 * Practical 25 (Lab 11-12)
 * Aim: Demonstrate different data types and type modifiers.
 *      Print sizes using sizeof() and perform sample arithmetic operations.
 */
#include <stdio.h>

int main() {
    short int s = 10;
    int i = 25;
    long int l = 100000L;
    unsigned int u = 50U;
    float f = 12.5f;
    double d = 99.99;
    char c = 'Z';

    printf("Size of char         : %zu byte(s)\n", sizeof(c));
    printf("Size of short int    : %zu byte(s)\n", sizeof(s));
    printf("Size of int          : %zu byte(s)\n", sizeof(i));
    printf("Size of long int     : %zu byte(s)\n", sizeof(l));
    printf("Size of unsigned int : %zu byte(s)\n", sizeof(u));
    printf("Size of float        : %zu byte(s)\n", sizeof(f));
    printf("Size of double       : %zu byte(s)\n", sizeof(d));

    printf("\n--- Sample Arithmetic Operations ---\n");
    printf("i + s = %d\n", i + s);
    printf("i - s = %d\n", i - s);
    printf("i * s = %d\n", i * s);
    printf("i / s = %d\n", i / s);
    printf("i %% s = %d\n", i % s);

    return 0;
}
