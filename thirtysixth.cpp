#include <stdio.h>

int main() {
    printf("=============================\n");
    printf("= Program 36 (825250003) =\n");
    printf("===========================\n");

    float budget, pengeluaran, sisa;

    printf("Masukkan budget harian: ");
    scanf("%f", &budget);
    printf("Masukkan total pengeluaran hari ini: ");
    scanf("%f", &pengeluaran);

    sisa = budget - pengeluaran;

    if (sisa > 0)
        printf("Sisa budget: Rp %.2f (Hemat)\n", sisa);
    else if (sisa == 0)
        printf("Budget pas habis\n");
    else
        printf("Budget minus: Rp %.2f (Boros)\n", sisa);

    return 0;
}