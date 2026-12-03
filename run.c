// #include<stdio.h>
 
// int main(){
//     float r,Area,pi,circumference;
// printf("enter r");
// scanf("%f",&r);
// pi=3.14;
// Area= pi*r*r;
// circumference=2*pi*r;
// printf("%f\n ",Area);
// printf("%f",circumference);
// return 0;
// }
#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the number:");
    scanf("%d\n%d",&a,&b);   
a=a+b;
b=a-b;
a=a-b;
printf("%d\n%d",a,b);
return 0;
}