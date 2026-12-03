// #include<stdio.h>
// int main()
// {
//     int a,b,c;
//     scanf("%d %d %d", &a, &b, &c);
//     int median =0;
//     (a>=b && a<=c) || (a<=b && a>=c) ? printf("The median is: %d\n",a): (b>=a && b<=c) || (b<=a && b>=c) ? printf("The median is: %d\n",b) : printf("The median is: %d\n",c);
    
//     return 0;
// }
#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d", &a, &b, &c);
    int median =0;
    (a>=b && a<=c) || (a<=b && a>=c) ? printf("The median is: %d\n",a): (b>=a && b<=c) || (b<=a && b>=c) ? printf("The median is: %d\n",b) : printf("The median is: %d\n",c);
    
    return 0;
}