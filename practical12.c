//Right-Angled Number Triangle
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,total=0,c=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        c=0;
    for(int j=1;j<=i;j++){
        c++;
        total++;
        if (j>1){
            printf(" %d",c);
        }
        else{
            printf("%d",c);
        }
    }
        printf("\n");
    }
    printf("Total = %d",total);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
