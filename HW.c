//1. TO PRINT SQUARE:

// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//     for(int j=1;j<=n;j++){
//         printf("* ");
//     }
//     printf("\n");
//     }
// }

//  2.RIGHT TRIANGLE.
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//     for (int j=1;j<=i;j++){
//         printf("* ");
//     }
//     printf("\n");
//     }
//     return 0;
// } 

// 3. INVERSE RIGHT.
    
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//     for (int j=1;j<=n-i+1;j++){
//         printf("* ");
//     }
//     printf("\n");
//     }
//     return 0;
// }

// 4.
//1
//1 2
//1 2 3

// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for( int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//         printf("%d ",j);
//     }   
//     printf("\n");
//     }
//     return 0;
// }

// 5. 1
//    1 3 
//    1 3 5

// #include<stdio.h>
// int main(){
//     int n,a=1;
//     scanf("%d",&n);
//     for( int i=1;i<=n;i++){
//         a=1;
//     for(int j=1;j<=i;j++){
//         printf("%d ",a);
//         a=a+2;
//     }   
//     printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int n;
//     int c=1;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//     for(int j=1;j<=n;j++){
//         printf("%d",c);
//     }
//     c++;
//     printf("\n");
//     }
// }


#include<stdio.h>
int main(){
    int n;
    int c;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        c=1;
    for(int j=1;j<=2*n-1+2*i-1;j+=2){
    printf("%d ",j);
    }
    printf("\n");
    }

}
