//Left Rotate an Array by K Positions
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i;
    int a[i];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d ",&a[i]);
    }
    int k;
    scanf("%d",&k);
    //for(int i=0;i<n;i++){
      //  printf("%d ",a[(i+k)%n]);
   // }
    k=k%n;
    for(int i=k;i<n;i++){
        printf("%d ",a[i]);
    }
     for(int i=0;i<k;i++){
        printf("%d ",a[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
