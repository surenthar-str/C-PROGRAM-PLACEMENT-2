#include<stdio.h>
int main()
{
    int n,i=1,result;
    printf("enter the number: ");
    scanf("%d",&n);
    print:
        result = i*n;
    printf("%d X %d =%d\n",i,n,result);
    i++;
    if(i<=10)
        goto print;
}
