#include <stdio.h>

int missingNumber(int *arr, int n);
int main()
{
    int n, i;
    printf("Enter N (last number): ");
    scanf("%d", &n);
    int arr[n - 1];
    printf("Enter %d elements:\n", n - 1);
    for(i = 0; i < n - 1; i++)
        scanf("%d", arr + i);
    printf("Missing Number = %d", missingNumber(arr, n));
    return 0;
}
int missingNumber(int *arr, int n)
{
    int expected = n * (n + 1) / 2;
    int actual = 0;
    int i;
    for(i = 0; i < n - 1; i++)
        actual += *(arr + i);
    return expected - actual;
}
