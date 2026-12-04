/*
 * Practical 40 (Lab 41-42)
 * Aim: Experiment with auto, static, register, and extern variables.
 */
#include <stdio.h>

int externVar = 50; // External variable definition

void demoStatic() {
    static int count = 0; // Retains value between function calls
    count++;
    printf("static count = %d\n", count);
}

int main() {
    auto int a = 10;          // Local automatic variable
    register int r = 20;      // Hint to store in CPU register
    extern int externVar;     // Declaration of external variable

    printf("auto variable     = %d\n", a);
    printf("register variable = %d\n", r);
    printf("extern variable   = %d\n", externVar);

    demoStatic();
    demoStatic();
    demoStatic();

    return 0;
}
