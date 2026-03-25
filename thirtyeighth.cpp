#include <stdio.h>

int main() {
    printf("=============================\n");
    printf("= Program 38 (825250003) =\n");
    printf("===========================\n");

    char huruf;

    printf("Masukkan sebuah huruf: ");
    scanf(" %c", &huruf);

    if (huruf=='a'||huruf=='i'||huruf=='u'||huruf=='e'||huruf=='o'||
        huruf=='A'||huruf=='I'||huruf=='U'||huruf=='E'||huruf=='O')
        printf("Huruf Vokal\n");
    else
        printf("Huruf Konsonan\n");

    return 0;
}