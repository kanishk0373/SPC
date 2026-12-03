#include<stdio.h>
int main(){
    int size;
printf("Enter The Size Of The Array: ");
scanf("%d",&size);
int marks[size];

  for(int i=0;i<size;i++){
    scanf("%d",&marks[i]);
  }
  int f,flag;
  printf("What Value to find: ");
  scanf("%d",&f);
      for(int i=0;i<size;i++){
     if(marks[i]==f){
        flag=1;
        break;
     }
  
 }
 if (flag==1){
    printf("Element Present in array");
 }
 else{
    printf("Element Not Present In Array");
 }
 
}