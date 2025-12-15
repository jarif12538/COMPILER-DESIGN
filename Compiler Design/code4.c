#include <stdio.h>

int main() {
    char str[200];
    int v=0, c=0, d=0, i=0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        char ch = str[i];

        if (ch >= '0' && ch <= '9') d++;

        else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
            char lower = ch;

            if (lower >= 'A' && lower <= 'Z')
                lower = lower + 32;

            if (lower=='a'||lower=='e'||lower=='i'||lower=='o'||lower=='u')
                v++;
            else
                c++;
        }
        i++;
    }

    printf("Vowel=%d\nConsonant=%d\nDigit=%d\n", v,c,d);
    return 0;
}
