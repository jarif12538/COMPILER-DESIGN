#include <stdio.h>

int main() {
    char str[200], w[20];
    int i = 0, j = 0, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\n') {
            w[j++] = str[i];
        } else {
            w[j] = '\0';

            if ((w[0]=='a' && w[1]=='\0') ||
                (w[0]=='a' && w[1]=='n' && w[2]=='\0') ||
                (w[0]=='t' && w[1]=='h' && w[2]=='e' && w[3]=='\0'))
                count++;

            j = 0;
        }
        i++;
    }

    printf("Total Articles: %d\n", count);
    return 0;
}
