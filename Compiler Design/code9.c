#include <stdio.h>
#include <string.h>

int main() {
    char lines[100][300];
    int lineCount = 0;

    printf("Enter code (stop with empty line):\n");

    while (1) {
        fgets(lines[lineCount], sizeof(lines[lineCount]), stdin);
        if (lines[lineCount][0] == '\n') break;
        lineCount++;
    }

    int inBlock = 0;
    for (int i = 0; i < lineCount; i++) {
        int j = 0;
        while (lines[i][j] != '\0') {
            if (!inBlock && lines[i][j] == '/' && lines[i][j+1] == '/') break;

            if (!inBlock && lines[i][j] == '/' && lines[i][j+1] == '*') {
                inBlock = 1;
                j += 2;
                continue;
            }

            if (inBlock && lines[i][j] == '*' && lines[i][j+1] == '/') {
                inBlock = 0;
                j += 2;
                continue;
            }

            if (!inBlock)
                putchar(lines[i][j]);

            j++;
        }
    }

    return 0;
}
