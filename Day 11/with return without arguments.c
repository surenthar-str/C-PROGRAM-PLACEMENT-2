#include<stdio.h>
int add();
int main()
{
    int sum;
    sum=add();
    printf("SUM= %d\n",sum);
    return 0;
}
int add()
{
    int a,b;
    scanf("%d %d",&a,&b);
    return a+b;
}

