#include <stdio.h>
void swap(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("Inside function: %d %d\n", a, b);
}
int main()
{
    int a = 10, b = 20;
    printf("Before: %d %d\n", a, b);
    swap(a, b);
    printf("After: %d %d\n", a, b);
}
