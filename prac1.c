#include<stdio.h>
int main(){
   char name[20];
    int age;
    float marks;
    scanf("%s%d%f",&name,&age,&marks);
    
    printf("%s\n",name);
    printf("%d\n",age);
    printf("%.1f",marks);
    return 0;
}