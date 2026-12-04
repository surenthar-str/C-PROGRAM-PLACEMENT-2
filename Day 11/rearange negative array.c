#include <stdio.h>]

void rearrange(int *arr, int n);
int main()
{
    int n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", arr + i);
    rearrange(arr, n);
    printf("Modified array:\n");
    for(i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    return 0;
}
void rearrange(int *arr, int n)
{
    int *left = arr;
    int *right = arr + n - 1;
    while(left < right)
    {
        while(*left < 0)
            left++;
        while(*right >= 0)
            right--;
        if(left < right)
        {
            int temp = *left;
            *left = *right;
            *right = temp;
        }
    }
}
