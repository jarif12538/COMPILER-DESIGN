#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    gets(str);

    char *tok = strtok(str, " ");
    while (tok != NULL) {
        printf("%s\n", tok);
        tok = strtok(NULL, " ");
    }
    return 0;
}