#include <stdio.h>

int main()
{
    char str[200];
    int i = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while (str[i] != '\0')
    {
        i++;
    }
    if (str[i - 1] == '\n')
    {
        i--;
    }
    printf("Length = %d\n", i);
    return 0;
}
