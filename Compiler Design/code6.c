#include <stdio.h>

int main() {
    char str[200];
    char word[50];
    int i = 0, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Tokens:\n");

    while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\n') {
            word[j++] = str[i];
        } else {
            if (j > 0) {
                word[j] = '\0';
                printf("%s\n", word);
                j = 0;
            }
        }
        i++;
    }

    if (j > 0) {
        word[j] = '\0';
        printf("%s\n", word);
    }

    return 0;
}
