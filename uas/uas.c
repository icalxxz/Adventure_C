#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {
    int N, point;
    float diskon = 0.0f;

    printf("masukan point pelanggan: ");
    scanf("%d", &point);

    printf("masukan jumlah belanjaan: ");
    scanf("%d", &N);

    if (point >= 2000)
    {
        diskon = 0.30f;
        printf("Member Platinum, Diskon 30%%\n");
    } else if (point >= 1000)
    {
        diskon = 0.20f;
        printf("Member Gold, Diskon 20%%\n");
    } else if (point >= 500)
    {
        diskon = 0.10f;
        printf("Member Silver, Diskon10%%\n");
    } else {
        printf("Tidak memiliki member");
    }

    float totalMangga = 0.0f;
    float totalBelanja = 0.0f;

    for (int i = 1; i <= N; i++)
    {
        char kode;
        float berat;
        float harga = 0.0f;
        char namaBuah[20];

        printf("masukan kode buah: ");
        scanf(" %c", &kode);

        printf("masukan berat buah: ");
        scanf("%f", &berat);

        switch (kode)
        {
        case 'A': harga = 40.0f; strcpy(namaBuah, "Apel"); break;
        case 'J': harga = 25.0f; strcpy(namaBuah, "Jeruk"); break;
        case 'M': harga = 30.0f; strcpy(namaBuah, "Mangga"); totalMangga += berat; break;
        default: harga = 20.0f; strcpy(namaBuah, "Buah Lain"); break;
        }

        float subTotal = harga * berat * (1.0 - diskon);
        totalBelanja += harga;

        printf("berat %.1fKg, harga belanja: %.1f\n", berat, subTotal);
    }

    float rataRata = totalBelanja / N;
    printf("\ntotal belanja: %.1f\n", totalBelanja);
    printf("rata-rata: %.1f\n", rataRata);
    printf("berat mangga: %.1f", totalMangga);
    
    return 0;
}