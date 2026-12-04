#include <stdio.h>
#include <string.h>
int main()
{
    char parent[50];
    char choice;
    char children[20][50];
    int n = 0;
    scanf("%s", parent);
    scanf(" %c", &choice);
    if (choice == 'Y' || choice == 'y')
    {
        char input[500];
        scanf(" %[^\n]", input);
        char *token = strtok(input, ",");
        while (token != NULL)
        {
            while (*token == ' ')
                token++;
            strcpy(children[n], token);
            n++;
            token = strtok(NULL, ",");
        }
    }
    printf("TOTAL MEMBERS:%d\n", n + 1);
    printf("COMISSION DETAILS\n");
    if (n == 0)
    {
        printf("%s: 250 INR\n", parent);
    }
    else
    {
        printf("%s: %d INR\n", parent, n * 500);
    }
    for (int i = 0; i < n; i++)
    {
        printf("%s: 250 INR\n", children[i]);
    }

    return 0;
}
