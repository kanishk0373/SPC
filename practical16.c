//Triangle Classification Using Nested if else
#include <stdio.h>
/* Include other headers as needed */
int main()
{
  int n;
  int a,b,c;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
     scanf("%d %d %d",&a, &b, &c);
       if ((a+b)>c && (b+c)>a && (a+c)>b){
        if((a==b) && (b==c) && (a==c)){
            printf("Equilateral\n");
        }
        else if((a==b) || (b==c) || (a==c)){
            printf("Isosceles\n");
        }
        else {
            printf("Scalene\n");
        }
       }
        else{
            printf("Invalid Triangle\n");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
