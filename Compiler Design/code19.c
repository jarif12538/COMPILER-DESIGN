#include <stdio.h>

int main() {
    char str[200], clean[200];
    int i = 0, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        char c = str[i];

        if ((c >= 'a' && c <= 'z') ||
            (c >= 'A' && c <= 'Z') ||
            (c >= '0' && c <= '9') ||
            c == ' ')
        {
            clean[j++] = c;
        }

        i++;
    }

    clean[j] = '\0';

    printf("After removing special characters: %s\n", clean);

    return 0;
}
