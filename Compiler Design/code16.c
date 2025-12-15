#include <stdio.h>

int main() {
    char a, b, c;

    printf("Enter 3 characters: ");
    scanf("%c %c %c", &a, &b, &c);

    printf("Next chars: %c %c %c\n", a+1, b+1, c+1);

    return 0;
}
