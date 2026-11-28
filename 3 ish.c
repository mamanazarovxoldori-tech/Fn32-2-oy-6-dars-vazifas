#include <stdio.h>
#include <ctype.h>

int main() {
    char nick[50];
    int bor = 0;
    printf("Nickname kiriting: ");
    scanf("%s", nick);

    for (int i = 0; nick[i] != '\0'; i++) {
        if (isdigit(nick[i])) bor = 1;
    }
    if (bor) printf("Nickname qabul qilindi\n");
    else printf("Nickname ichida raqam yo'q\n");
    return 0;
}