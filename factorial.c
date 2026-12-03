// #include<stdio.h>
// int main() {
//     int num, factorial = 1;
//     printf("Enter the number: ");
//     scanf("%d", &num);
//     for (int i = 1; i <= num; i++) {
//         factorial*= i;
//     }
//     printf("Factorial of %d is %d", num, factorial);
//     return 0;
// }
// //
#include<stdio.h>
int factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
return n*factorial(n-1);
}
