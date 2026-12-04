#include<stdio.h>
int main()
{
    int i,n,sum=0,temp=0;
    printf("enter the number: ");
    scanf("%d",&n);
    for( i=1;i<=n;i++)
    {
        temp=i*i;
        printf("%d\n",temp);
        sum=sum+temp;
    }
    printf("SUM= %d",sum);
    return 0;
}
