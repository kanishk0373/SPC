// #include<stdio.h>
// int main()
// {int a=0,b=0,c=0;
//  scanf("%d %d %d",&a,&b,&c);
//  if(a>b && a>c)
//  {
//     printf("%d",a);
//  }
//  else if(b>a && b>c)
//  {
//     printf("%d",b);
//  }
//  else
//  {
//     printf("%d",c);
//  }
//  return 0;}

#include<stdio.h>
int main(){
   int a,b,c;
   scanf("%d %d %d", &a,&b,&c);
  int g=(a>b)?((a>c)?a:c):((b>c)?b:c);
   printf("%d is greatest",g);
   return 0;
}
