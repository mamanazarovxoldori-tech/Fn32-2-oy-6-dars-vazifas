#include <stdio.h>
#include <string.h>

int main() {
    char u[50], t[50];
    printf("Username kiriting: ");
    scanf("%s", u);

    int n = strlen(u);
    for (int i = 0; i < n; i++) {
        t[i] = u[n - 1 - i];
    }
    t[n] = '\0';

    printf("Asl: %s\n", u);
    printf("Teskari: %s\n", t);
    return 0;
}