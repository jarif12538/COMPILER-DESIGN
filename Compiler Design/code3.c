#include <stdio.h>

int main() {
    char str[200], out[200];
    int i = 0, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] != ' ')
            out[j++] = str[i];
        i++;
    }

    out[j] = '\0';

    printf("Output: %s", out);
    return 0;
}
