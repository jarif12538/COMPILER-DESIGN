#include <stdio.h>

int match_ab_star(char s[]) {
    int i = 0;

    while (s[i] != '\n' && s[i] != '\0') {
        if (s[i] == 'a' && s[i+1] == 'b') {
            i += 2;
        } else return 0;
    }
    return 1;
}

int match_ab_star2(char s[]) {
    if (s[0] != 'a') return 0;
    int i = 1;

    while (s[i] == 'b') i++;

    if (s[i] == '\n' || s[i] == '\0') return 1;
    return 0;
}

int match_ab_plus(char s[]) {
    if (s[0] != 'a' || s[1] != 'b') return 0;

    int i = 2;
    while (s[i] == 'b') i++;

    if (s[i] == '\n' || s[i] == '\0') return 1;
    return 0;
}

int match_a_ab_star_a(char s[]) {
    int len = 0;

    while (s[len] != '\n' && s[len] != '\0') len++;

    if (len < 2) return 0;
    if (s[0] != 'a' || s[len-1] != 'a') return 0;

    int i;
    for (i = 1; i < len-1; i++)
        if (s[i] != 'a' && s[i] != 'b') return 0;

    return 1;
}

int match_two_b(char s[]) {
    int bcount = 0, i = 0;

    while (s[i] != '\n' && s[i] != '\0') {
        if (s[i] == 'b') bcount++;
        else if (s[i] != 'a') return 0;  
        i++;
    }

    return bcount >= 2;
}

int match_middle_a(char s[]) {
    int i = 0, found = 0;

    while (s[i] != '\n' && s[i] != '\0') {
        if (s[i] != 'a' && s[i] != 'b') return 0;
        if (s[i] == 'a') found = 1;
        i++;
    }
    return found;
}

int main() {

    char s[100];

    printf("Enter string: ");
    fgets(s, sizeof(s), stdin);

    printf("(ab)* : %s\n", match_ab_star(s) ? "MATCH" : "NO MATCH");
    printf("ab*   : %s\n", match_ab_star2(s) ? "MATCH" : "NO MATCH");
    printf("ab+   : %s\n", match_ab_plus(s) ? "MATCH" : "NO MATCH");
    printf("a(a|b)*a : %s\n", match_a_ab_star_a(s) ? "MATCH" : "NO MATCH");
    printf("(a|b)*b(a|b)*b(a|b)* : %s\n", match_two_b(s) ? "MATCH" : "NO MATCH");
    printf("(a|b)*a(a|b)(a|b)* : %s\n", match_middle_a(s) ? "MATCH" : "NO MATCH");

    return 0;
}
