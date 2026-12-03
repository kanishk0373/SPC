// #include<stdio.h>
// int main(){
//     int p,r,t;
//     float si, total_amount;
//     printf("Enter principal: ");
//     scanf("%d",&p);
//     printf("Enter rate: ");
//     scanf("%d",&r);
//     printf("Enter time in years: ");
//     scanf("%d",&t);
//     si=(p*r*t)/100;
//     printf("Simple Interest is %.2f\n",si);
//     total_amount=p+si;
//     printf("Total Amount is %.2f",total_amount);
//     return 0;

// }

#include<stdio.h>
#include<math.h>
int main(){
    int p,r,t;
    float ci,total;
    scanf("%d %d %d",&p,&r,&t);
    total=p*pow(1+r/100.0,t);
    printf("Compound Interest is %.2f",ci);
    ci=total-p;
    printf("\n CI is %.2f",ci);
    return 0;
}