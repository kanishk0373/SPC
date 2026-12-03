#include<stdio.h>
int main()
{
   float a,b;
   char op;
   printf("Enter the expression:");
   scanf("%f %c %f",&a, &op, &b);
   switch(op){
       case '+': printf("The result of addition is %.2f",a+b);break;
       case '*': printf("The result of multiplication is %.2f",a*b);break;
       case '-': printf("The result of substraction is %.2f",a-b);break;
       case '>': printf("The number a is greater than b:",a>b);break;
       case '<': printf("The number a is smaller than b:",a<b);break;
       case '/':+
       if(b!=0)
       printf("The result of division is %.2f",a/b);
       else{
       printf("Divided by zero");}
       break;
       default:printf("Invalid operator");
   }
   return 0;
}