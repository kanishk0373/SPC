//printing all value by taking input as size and marks.

// #include<stdio.h>
// int main(){
//     int size;
// printf("Enter The Size Of The Array: ");
// scanf("%d",&size);
// int marks[size];

//   for(int i=0;i<size;i++){
//     scanf("%d",&marks[i]);
//   }


//       for(int i=0;i<size;i++){
//     printf("%d ",marks[i]);
//   }
  



// }


// #include<stdio.h>
// int main(){
// if index=5 and values in it are 2 then other three will be zero.
//     int stu[5] = {40, 50};
//     for (int i=0;i<5;i++){
//         printf("%d ",stu[i]);
//     }
// }

// #include<stdio.h>
// int main(){
//     int size,sum=0;
// printf("Enter The Size Of The Array: ");
// scanf("%d",&size);
// int marks[size];

//   for(int i=0;i<size;i++){
//     scanf("%d",&marks[i]);
//   }


//       for(int i=0;i<size;i++){
//      sum+=marks[i];
//   }
//   printf("The Sum Of All Elements is %d",sum);
//  }

//Product
#include<stdio.h>
int main(){
    int size,product=1;
printf("Enter The Size Of The Array: ");
scanf("%d",&size);
int marks[size];

  for(int i=0;i<size;i++){
    scanf("%d",&marks[i]);
  }


      for(int i=0;i<size;i++){
     product=product*marks[i];
  }
  printf("The product Of All Elements is %d",product);
 }