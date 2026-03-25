#include <stdio.h>

int main() {
    printf("=============================\n");
    printf("= Program 37 (825250003) =\n");
    printf("===========================\n");

    float km, meter;

    printf("Masukkan jarak (km): ");
    scanf("%f", &km);

    meter = km * 1000;

    printf("Hasil: %.2f meter\n", meter);

    return 0;
}