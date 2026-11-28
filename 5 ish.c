#include <stdio.h>

int main() {
    char s[200];
    int bosh = 0;
    printf("Gap kiriting: ");
    fgets(s, 200, stdin);

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ') bosh++;
    }
    printf("Bo'sh joylar: %d\n", bosh);
    printf("So'zlar: %d\n", bosh + 1);
    return 0;
}