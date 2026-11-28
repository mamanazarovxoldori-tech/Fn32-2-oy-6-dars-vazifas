#include <stdio.h>
#include <string.h>

int main() {
    char u[50];
    int ok = 1;
    printf("Username kiriting: ");
    fgets(u, 50, stdin);
    u[strcspn(u, "\n")] = '\0';

    if (strlen(u) < 5) ok = 0;
    for (int i = 0; u[i] != '\0'; i++) {
        if (u[i] == ' ') ok = 0;
    }

    if (ok) printf("Username to'g'ri\n");
    else printf("Username noto'g'ri\n");
    return 0;
}