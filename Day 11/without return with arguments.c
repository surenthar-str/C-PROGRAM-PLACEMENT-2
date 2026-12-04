#include<stdio.h>
int add(int,int);
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    add(a,b);
    return 0;
}
int add(int a,int b)
{
    int sum;
    sum=a+b;
  printf("SUM= %d\n",sum);
}

