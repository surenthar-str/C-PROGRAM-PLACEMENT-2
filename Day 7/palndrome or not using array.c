#include <stdio.h>
int main()
{
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the array elements:\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int palindrome = 1;
    for(int i = 0; i < n / 2; i++)
    {
        if(a[i] != a[n - 1 - i])
        {
            palindrome = 0;
            break;
        }
    }
    if(palindrome)
        printf("Palindrome");
    else
        printf("Not a Palindrome");
    return 0;
}
