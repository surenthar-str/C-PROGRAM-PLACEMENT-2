#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isVowel(char ch)
{
    ch = tolower(ch);

    return (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u');
}

int main()
{
    char word1[6], word2[6], word3[6];

    scanf("%5s", word1);
    scanf("%5s", word2);
    scanf("%5s", word3);


    for (int i = 0; word1[i] != '\0'; i++)
    {
        if (isVowel(word1[i]))
            word1[i] = '%';
    }

    for (int i = 0; word2[i] != '\0'; i++)
    {
        if (!isVowel(word2[i]))
            word2[i] = '#';
    }

    for (int i = 0; word3[i] != '\0'; i++)
    {
        word3[i] = toupper(word3[i]);
    }

    printf("%s%s%s", word1, word2, word3);

    return 0;
}
