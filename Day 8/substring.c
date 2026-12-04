#include <stdio.h>
#include <string.h>
int main() {
    char str1[1000], str2[1000];
    scanf("%s", str1);
    scanf("%s", str2);
    int total = 0;
    for (int i = 0; str2[i] != '\0'; i++) {
        int unique = 1;
        for (int k = 0; k < i; k++) {
            if (str2[i] == str2[k]) {
                unique = 0;
                break;
            }
        }
        if (unique) {
            for (int j = 0; str1[j] != '\0'; j++) {
                if (str1[j] == str2[i]) {
                    total++;
                }
            }
        }
    }
    printf("%d", total);
    return 0;
}
