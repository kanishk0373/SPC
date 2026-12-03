//write a program to calculate average marks of five subjects
#include<stdio.h>
   void main() {
   float a,b,c,d,e;
    printf("Enter marks of five subjects:\n");
    scanf("%f%f%f%f%f",&a,&b,&c,&d,&e);
    float avg=(a+b+c+d+e)/5;
    printf("Average marks: %.2f\n", avg);
}