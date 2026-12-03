// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     if(n%4==0 && n%100!=0||n%400==0){
//         printf("Leap Year");
//     }
    
//     else{
//         printf("Not a Leap Year");
//     }
// }
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    (n%4==0&&n%100!=0||n%400==0)?printf("%d is a leap year",n):printf("%d is not a leap year",n);
    return 0;
}