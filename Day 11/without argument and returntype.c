#include<stdio.h>
void add();
int main()
{
    add();
    return 0;
}
void add()
{
    int a,b,sum;
    scanf("%d %d",&a,&b);
    sum = a+b;
    printf("SUM= %d\n",sum);
}
