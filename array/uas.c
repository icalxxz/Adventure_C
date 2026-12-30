#include <stdio.h>
#include <string.h>

int main(void) {
    int N;
    char nama[20];
    int harga;
    int jumlah;
    int bonus;
    float diskon;
    float bayar;
    float totalBayar = 0.0f;
    int totalJumlah = 0;

    printf("Jumlah jenis buah: ");
    if (scanf("%d", &N) != 1 || N <= 0) {
        return 0;
    }

    for (int i = 1; i <= N; i++) {
        printf("\nData ke-%d, input nama buah: ", i);
        scanf(" %19[^\n]", nama);

        printf("Masukkan jumlah yang dibeli: ");
        scanf("%d", &jumlah);

        printf("Masukkan harga buah : ");
        scanf("%d", &harga);

        /* Bonus dengan if bertingkat */
        if (strcmp(nama, "Nanas Subang") == 0) {
            bonus = 1500 * jumlah;
        } else {
            if (strcmp(nama, "Mangga Madu") == 0) {
                bonus = 1000 * jumlah;
            } else {
                if (strcmp(nama, "Jambu Citra") == 0) {
                    bonus = 500 * jumlah;
                } else {
                    bonus = 2000 * jumlah;
                }
            }
        }

        /* Diskon dengan switch berdasarkan jumlah (dihitung dari subtotal) */
        float subtotal = (float)harga * (float)jumlah;
        float rateDiskon;

        switch (jumlah) {
            case 1:
            case 2:
            case 3:
                rateDiskon = 0.10f;
                break;
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                rateDiskon = 0.20f;
                break;
            default:
                rateDiskon = 0.25f;
                break;
        }

        diskon = subtotal * rateDiskon;
        bayar = subtotal - diskon;

        printf("Buah %s -> subtotal: %.2f, diskon: %.2f, bayar: %.2f, bonus: %d\n",
               nama, subtotal, diskon, bayar, bonus);

        if (strcmp(nama, "Nanas Subang") == 0) {
            printf("Mohon jangan dikonsumsi terlalu banyak.\n");
        }

        totalBayar += bayar;
        totalJumlah += jumlah;
    }

    /* Perhitungan total dan rata-rata di luar pengulangan */
    float rataRata = (totalJumlah > 0) ? (totalBayar / (float)totalJumlah) : 0.0f;

    printf("\nTotal harga yang harus dibayarkan: %.2f\n", totalBayar);
    printf("Harga rata-rata per buah yang dibeli: %.2f\n", rataRata);
    
    return 0;
}