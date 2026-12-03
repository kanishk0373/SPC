#include<stdio.h>
int main(){
    int n;
    printf("Enter The Number: ");
    scanf("%d",&n);


    // for loop.


    // for(int i=1;i<=n;i++);
    // printf("%d\n",i);


    //while loop

    // int i=1;
    // while(i<=n){
    //     printf("%d",i);
    //     i++;

    //do while.

    do{
        printf("%d",n);
        n--;
    }while(n>=1);
    

    return 0;
}