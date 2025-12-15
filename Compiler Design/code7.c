#include <stdio.h>

int main() {
    char str[200];
    int lineCount = 0;

    printf("Enter multiple lines (press ENTER on empty line to stop):\n");

    while (1) {
        fgets(str, sizeof(str), stdin);

        if (str[0] == '\n') break;

        lineCount++;
    }

    printf("Total lines: %d\n", lineCount);

    return 0;
}
