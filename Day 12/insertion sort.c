#include <stdio.h>
int main()
{
    int a;
    printf("Enter the size of the array: ");
    scanf("%d", &a);
    int arr[a];
    printf("Enter the elements of the array:\n");
    for(int i = 0; i < a; i++)
    {
        scanf("%d", &arr[i]);
    }
    int i, j, key;

    for(i = 1; i < a; i++)
    {
        key = arr[i];
        j = i - 1;

        while(j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
        printf("Sorted array:\n");
    for(i = 0; i < a; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}

