#include <stdio.h>

int main() {
    char str[200];
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Letter\tDigit\tSymbol\tOperator\n");
    printf("------\t------\t-------\t---------\n");

    while (str[i] != '\0') {
        char c = str[i];

        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
            printf("%c\t-\t-\t-\n", c);

        else if (c >= '0' && c <= '9')
            printf("-\t%c\t-\t-\n", c);

        else if (c=='+' || c=='-' || c=='*' || c=='/' || c=='%' ||
                 c=='&' || c=='|' || c=='!')
            printf("-\t-\t-\t%c\n", c);

        else if (c != ' ' && c != '\n')
            printf("-\t-\t%c\t-\n", c);

        i++;
    }

    return 0;
}
