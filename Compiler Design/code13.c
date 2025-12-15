#include <stdio.h>

int main() {
    char str[300], words[50][50];
    int i = 0, j = 0, wcount = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\n') {
            words[wcount][j++] = str[i];
        } else {
            if (j > 0) {
                words[wcount][j] = '\0';
                wcount++;
                j = 0;
            }
        }
        i++;
    }

    int max = 0;
    for (i = 0; i < wcount; i++) {
        int count = 1;
        for (j = i + 1; j < wcount; j++) {
            int k = 0, equal = 1;
            while (words[i][k] != '\0' || words[j][k] != '\0') {
                if (words[i][k] != words[j][k]) { equal = 0; break; }
                k++;
            }
            if (equal) count++;
        }
        if (count > max) max = count;
    }

    printf("Maximum frequency: %d\n", max);
    return 0;
}
