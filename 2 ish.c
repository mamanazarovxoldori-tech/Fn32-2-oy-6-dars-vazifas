#include <stdio.h>

int main() {
    char s[100], c;
    printf("Matn kiriting: ");
    fgets(s, 100, stdin);
    printf("Belgi kiriting: ");
    scanf("%c", &c);

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == 'a') s[i] = c;
    }
    printf("%s", s);
    return 0;
}