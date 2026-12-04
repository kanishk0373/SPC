/*
 * Practical 24 (Lab 9-10)
 * Aim: Declare variables of different types (int, float, char) and constants.
 *      Assign values, print them, and demonstrate variable scope.
 */
#include <stdio.h>

int globalVar = 100; // Global scope

int main() {
    const int MAX_SCORE = 100; // Constant
    int studentCount = 45;     // camelCase naming convention
    float passPercentage = 78.5f;
    char sectionGrade = 'A';

    printf("Global Variable : %d\n", globalVar);
    printf("Constant Max    : %d\n", MAX_SCORE);
    printf("Student Count   : %d\n", studentCount);
    printf("Pass Percentage : %.2f%%\n", passPercentage);
    printf("Section Grade   : %c\n", sectionGrade);

    {
        int blockVar = 25; // Local block scope
        printf("Inner Block Var : %d\n", blockVar);
    }

    return 0;
}
