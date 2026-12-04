#include<stdio.h>
#include<ctype.h>
int main()
{
    char c;
    printf("enter the character : ");
    scanf("%c",&c);
    if(isupper(c))
    {
        printf("this is uppercase");
    }
    else{
            printf("this is a lowercase");
    }
    return 0;
}
