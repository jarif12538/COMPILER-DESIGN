#include <stdio.h>

int main() {
    char str[200];
    int i = 0, space = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] == ' ') space++;
        i++;
    }

    printf("Spaces = %d\n", space);
    return 0;
}
