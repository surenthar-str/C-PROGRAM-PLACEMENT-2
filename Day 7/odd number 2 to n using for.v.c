#include<stdio.h>
int main()
{
    int i,x;
    printf("enter the number: ");
    scanf("%d",&x);
    for(i=1;i<=x;i=i+2)
    {
    printf("%d\t",i);
    }
    return 0;
}
