#include <stdio.h>

int main() {
    printf("=============================\n");
    printf("= Program 39 (825250003) =\n");
    printf("===========================\n");

    int tahunLahir, tahunSekarang, umur;

    printf("Masukkan tahun lahir: ");
    scanf("%d", &tahunLahir);
    printf("Masukkan tahun sekarang: ");
    scanf("%d", &tahunSekarang);

    umur = tahunSekarang - tahunLahir;

    printf("Umur Anda: %d tahun\n", umur);

    return 0;
}