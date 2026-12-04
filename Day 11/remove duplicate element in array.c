#include <stdio.h>
int removeDuplicate(int *arr, int n);
int main()
{
    int n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", arr + i);
    n = removeDuplicate(arr, n);
    printf("Array after removing duplicates:\n");
    for(i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("\nNew Size = %d", n);
    return 0;
}
int removeDuplicate(int *arr, int n)
{
    int i, j, k;
    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n;)
        {
            if(*(arr + i) == *(arr + j))
            {
                for(k = j; k < n - 1; k++)
                    *(arr + k) = *(arr + k + 1);
                n--;
            }
            else
                j++;
        }
    }
    return n;
}
