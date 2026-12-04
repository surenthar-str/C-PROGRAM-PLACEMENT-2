#include <stdio.h>

int circularRotation(int *a, int *b, int n);
int main()
{
    int n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    int a[n], b[n];
    printf("Enter first array:\n");
    for(i = 0; i < n; i++)
        scanf("%d", a + i);
    printf("Enter second array:\n");
    for(i = 0; i < n; i++)
        scanf("%d", b + i);
    if(circularRotation(a, b, n))
        printf("Circular Rotation");
    else
        printf("Not a Circular Rotation");
    return 0;
}
int circularRotation(int *a, int *b, int n)
{
    int i, j;
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(*(a + (i + j) % n) != *(b + j))
                break;
        }
        if(j == n)
            return 1;
    }
return 0;
}
