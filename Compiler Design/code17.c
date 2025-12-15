#include <stdio.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter name: ");
    fgets(str, sizeof(str), stdin);

    if (str[0] != ' ')
        printf("%c", str[0]);

    i = 1;
    while (str[i] != '\0') {
        if (str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\n')
            printf("%c", str[i+1]);
        i++;
    }

    printf("\n");
    return 0;
}
