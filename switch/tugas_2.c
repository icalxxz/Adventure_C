#include <stdio.h>
#define KURS_USD  18000LL
#define KURS_YUAN 2700LL
#define KURS_YEN  114LL

int main(void) {
    int pilihan;
    long long rupiah, lembar100, lembar50, lembar10, kembalian;

    printf("=== MONEY CHANGER ===\n");
    printf("Masukkan jumlah uang Rupiah: Rp");
    if (scanf("%lld", &rupiah) != 1 || rupiah < 0) {
        printf("Jumlah Rupiah tidak valid.\n");
        return 1;
    }

    printf("\nPilih mata uang tujuan:\n");
    printf("1. USD  (pecahan 10, 50, 100)\n");
    printf("2. Yuan (pecahan 10, 100)\n");
    printf("3. Yen  (pecahan 1000)\n");
    printf("Pilihan: ");
    if (scanf("%d", &pilihan) != 1) {
        printf("Pilihan tidak valid.\n");
        return 1;
    }

    printf("\nHasil penukaran:\n");
    switch (pilihan) {
        case 1:
            lembar100 = rupiah / (100 * KURS_USD);
            rupiah %= (100 * KURS_USD);
            lembar50 = rupiah / (50 * KURS_USD);
            rupiah %= (50 * KURS_USD);
            lembar10 = rupiah / (10 * KURS_USD);
            kembalian = rupiah % (10 * KURS_USD);
            printf("USD 100 : %lld lembar\n", lembar100);
            printf("USD 50  : %lld lembar\n", lembar50);
            printf("USD 10  : %lld lembar\n", lembar10);
            break;

        case 2:
            lembar100 = rupiah / (100 * KURS_YUAN);
            rupiah %= (100 * KURS_YUAN);
            lembar10 = rupiah / (10 * KURS_YUAN);
            kembalian = rupiah % (10 * KURS_YUAN);
            printf("Yuan 100: %lld lembar\n", lembar100);
            printf("Yuan 10 : %lld lembar\n", lembar10);
            break;

        case 3:
            lembar10 = rupiah / (1000 * KURS_YEN);
            kembalian = rupiah % (1000 * KURS_YEN);
            printf("Yen 1000: %lld lembar\n", lembar10);
            break;

        default:
            printf("Pilihan mata uang tidak tersedia.\n");
            return 1;
    }

    printf("Kembalian Rupiah: Rp%lld\n", kembalian);
    return 0;
}
