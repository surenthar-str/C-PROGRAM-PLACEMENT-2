#include <stdio.h>
int main()
{
    int n, i, num = 0, sum = 0;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        num = num * 10 + 9;
        printf("%d\n",num);
        sum += num;
    }
    printf("Sum = %d", sum);
    return 0;
}
