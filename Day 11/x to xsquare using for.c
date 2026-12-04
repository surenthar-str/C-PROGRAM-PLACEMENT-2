#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,result=1;
    printf("enter the number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i+=1)
    {
        result = pow(n,i);
        printf("%d\t",result);
    }
    return 0;
}
