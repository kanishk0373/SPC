/*
 * Practical 26 (Lab 13-14)
 * Aim: Perform logical, arithmetic, relational, assignment,
 *      increment/decrement, and bitwise operations.
 */
#include <stdio.h>

int main() {
    int a = 12, b = 5, c;

    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n", a+b, a-b, a*b, a/b, a%b);
    printf("Relational: a>b is %d, a==b is %d, a!=b is %d\n", a > b, a == b, a != b);
    printf("Logical   : (a>10 && b<10)=%d, (a<10 || b<10)=%d, !(a==b)=%d\n", (a>10 && b<10), (a<10 || b<10), !(a==b));

    c = a;
    c += b;
    printf("Assignment: c = a; c += b -> c = %d\n", c);

    printf("Inc/Dec   : a++ = %d (now a=%d), --b = %d\n", a++, a, --b);
    printf("Bitwise   : a&b=%d, a|b=%d, a^b=%d, a<<1=%d, a>>1=%d\n", a & b, a | b, a ^ b, a << 1, a >> 1);

    return 0;
}
