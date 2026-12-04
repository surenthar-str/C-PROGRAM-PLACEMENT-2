#include <stdio.h>
#include <stdlib.h>

int main()
{
    char input[20];
    int age, count = 0;
    int income = 0;

    while (count < 20)
    {
        fgets(input, sizeof(input), stdin);

        if (input[0] == '\n')
            break;

        age = atoi(input);

        if (age <= 0 || age > 120)
        {
            printf("INVALID INPUT");
            return 0;
        }

        if (age < 17)
            income += 200;
        else if (age < 40)
            income += 400;
        else
            income += 300;

        count++;
    }

    printf("Total Income %d INR", income);

    return 0;
}
