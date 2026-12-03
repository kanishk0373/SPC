//Sum of Even and Odd Numbers from 1 to N 
#include <stdio.h>
/* Include other headers as needed */
int main()
{
  int n;
    long sum_e=0,sum_o=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%2==0){
            sum_e+=i;
        }
        else{
            sum_o+=i;
        }
    }
    printf("Even Sum = %lld\n",sum_e);
    printf("Odd Sum = %lld",sum_o);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
