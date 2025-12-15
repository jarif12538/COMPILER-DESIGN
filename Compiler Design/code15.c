#include <stdio.h>

int main() {
    char s[200];
    int i = 0, count = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    while (s[i] != '\0') {
        if (s[i] != ' ' && s[i] != '\n') count++;
        i++;
    }

    printf("Characters (no spaces): %d\n", count);
    return 0;
}
