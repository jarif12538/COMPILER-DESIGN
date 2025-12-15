#include <stdio.h>

int main() {
    char s[200], rev[200];
    int len = 0, i;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    while (s[len] != '\n') len++;

    printf("Length = %d\n", len);

    for (i = 0; i < len; i++)
        rev[i] = s[len - 1 - i];
    rev[len] = '\0';

    printf("Reverse: %s\n", rev);
    printf("Message: Reverse completed successfully!\n");

    return 0;
}
