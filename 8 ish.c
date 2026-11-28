#include <stdio.h>
#include <string.h>

int main() {
    char a[50], b[50];
    printf("Birinchi o'yin: ");
    scanf("%s", a);
    printf("Ikkinchi o'yin: ");
    scanf("%s", b);

    if (strcmp(a, b) == 0) printf("Bir xil\n");
    else printf("Har xil\n");
    return 0;
}