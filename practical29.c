/*
 * Practical 29 (Lab 19-20)
 * Aim: Calculate grades based on marks using if-else/else-if ladder,
 *      and use switch-case for displaying grade remarks.
 */
#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade: %c\n", grade);

    switch (grade) {
        case 'A': printf("Remark: Excellent!\n"); break;
        case 'B': printf("Remark: Very Good!\n"); break;
        case 'C': printf("Remark: Good.\n"); break;
        case 'D': printf("Remark: Pass, needs improvement.\n"); break;
        case 'F': printf("Remark: Fail.\n"); break;
        default : printf("Invalid Grade.\n");
    }

    return 0;
}
