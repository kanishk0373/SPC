#include<stdio.h>
void main(){
    int n,count,countnon_p;
    printf("Enter the number:");
    scanf("%d",&n);
for(int i=2;i<=n;i++){
    int flag=0;
    for(int j=2;j<=i-1;j++){
    if(i%j==0){
        flag=1;
        break;
    }
}
if(flag==0){
    count++;}
    else{countnon_p++;}
    
    printf("count of prime number is %d\n",count);
    printf("count of non prime number is %d",countnon_p);

}

}