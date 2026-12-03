// #include<stdio.h>
// void main(){
//     int n;
//    int k ;
//     printf("Enter the number");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//         printf("%d",k);
//     }
    
//     printf("\n");
//     }
// }


#include<stdio.h>
void main(){
    int n;
    printf("Enter the number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
       if ((i+j)%2==0){
        printf("1");
       }
       else("0");}
    printf("\n");
   }
}


