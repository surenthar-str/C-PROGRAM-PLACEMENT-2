#include<stdio.h>
#include<ctype.h>
int main()
{
    char c;
    printf("enter the character : ");
    scanf("%c",&c);
    if(isalpha(c))
    {
        printf("this is albhabet");
    }
    else{
            printf("this is not a alpbhabet");
    }
    return 0;
}
