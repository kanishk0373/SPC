#include<stdio.h>
int main()
{
     int n, reverse = 0, rev;
    printf("Enter a number: ");
    scanf("%d", &n);
    int original = n;   
    
while(n>0)
    {
        rev=n%10;
        reverse=reverse*10+rev;
        n=n/10;
    }
    if(reverse==original)
    
    {printf("Pallindrome");}
        else{
        printf("Not Pallindrome");}
        return 0;
        }