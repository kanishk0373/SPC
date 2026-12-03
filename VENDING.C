#include<stdio.h>
int main(){
    int balance=0;
    int N,op;
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
        printf("Enter The Operation");
        scanf("%d",&op);
    }
    switch(op){

        case 1;
        scanf("%d",&amount);
        if(amount==10||amount==20||amount==50||amount==100|amount==200){
            balance+=amount;
            printf("MONEY ADDED");
        }
        else{
            printf("INVALID AMOUNT");
        }
        break; 
    
        case 2;
    }
    
    return 0;
}