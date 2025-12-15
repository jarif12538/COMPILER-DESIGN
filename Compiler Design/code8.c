#include <stdio.h>
#include <string.h>

int main() {
    char str[300];
    int found = 0;

    printf("Enter code (stop with empty line):\n");

    while (1) {
        fgets(str, sizeof(str), stdin);

        if (str[0] == '\n') break;

        if (str[0] == '/' && str[1] == '/') {
            printf("Single-line comment: %s", str);
            found = 1;
        }

        if (str[0] == '/' && str[1] == '*') {
            printf("Start of multi-line comment\n");
            found = 1;

            // Check if closing */ is on the same line
            if (strstr(str, "*/") != NULL) {
                printf("End of multi-line comment\n");
            } else {
                // Keep reading until we find */
                while (1) {
                    fgets(str, sizeof(str), stdin);
                    if (strstr(str, "*/") != NULL) {
                        printf("End of multi-line comment\n");
                        break;
                    }
                }
            }
        }
    }

    if (!found) printf("No comments found.\n");

    return 0;
}
