#include<stdio.h>
#include<math.h>
int main(){
    double n,x;
    printf("Enter the number : ");
    scanf("%lf", &n);
    printf("the square root of %lf is %.3lf", n , sqrt(n));
    printf("Enter another number : ");
    scanf("%lf", &x);
    printf("the ceiling value of the number is %.3lf", ceil(x));
    printf("the floor value of the number is %.3lf", floor(x));
    // ceil value = greatest nearest value 
    // floor value = smallest nearest value 
    printf("the power of the number is %.3lf", pow(2,3));
}