#include <stdio.h>

int main() {
    char s[200];
    printf("Xabar kiriting: ");
    fgets(s, 200, stdin);

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == 'a') s[i] = 'A';
    }
    printf("%s", s);
    return 0;
}