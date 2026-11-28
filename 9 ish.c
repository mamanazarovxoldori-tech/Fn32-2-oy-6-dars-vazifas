#include <stdio.h>

int main() {
    char s[50];
    int son[256] = {0};
    printf("So'z kiriting: ");
    scanf("%s", s);

    for (int i = 0; s[i] != '\0'; i++) {
        son[(unsigned char)s[i]]++;
    }
    for (int i = 0; s[i] != '\0'; i++) {
        if (son[(unsigned char)s[i]] > 0) {
            printf("%c - %d ta\n", s[i], son[(unsigned char)s[i]]);
            son[(unsigned char)s[i]] = 0;
        }
    }
    return 0;
}