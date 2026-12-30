#include <stdio.h>

int main (int argc, char *argv[]) {
    int point, N;
    float diskon = 0.0f;

    printf("Masukan point pelanggan: ");
    scanf("%d", &point);

    printf("Masukan jumlah belanjaan pelanggan: ");
    scanf("%d", &N);

    if (point >= 2000)
    {
        diskon = 0.30f;
        printf("Member Platinum, Diskon 30%%");
    } else if (point >= 1000)
    {
        diskon = 0.20f;
        printf("Member Gold, Diskon 20%%");
    } else if (point >= 500)
    {
        diskon = 0.10f;
        printf("Member Silver, Diskon 10%%");
    } else {
        diskon = 0.0f;
        printf("Member Reguler, non Diskon");
    }

    float totalMangga = 0.0f;
    float totalBelanja = 0.0f;

    for (int i = 1; i <= N; i++)
    {
        char kode;
        float berat, hargaPerKg;
        const char *namaBuah = "Buah Lain";

        printf("\nMasukan Kode Buah ke-%d: ", i);
        scanf(" %c", &kode);

        printf("Masukan berat buah ke-%d (Kg): ", i);
        scanf("%f", &berat);

        switch (kode)
        {
        case 'A':
        namaBuah = "Apel";
        hargaPerKg = 40.0f;  
        break;
        case 'J':
        namaBuah = "Jeruk";
        hargaPerKg = 25.0f;
        break;
        case 'M':
        namaBuah = "Mangga";
        hargaPerKg = 30.0f;
        totalMangga += berat;
        break;
        default:
        namaBuah = "Buah Lain";
        hargaPerKg = 20.0f;
        break;
        }

        float hargaItem = berat * hargaPerKg * (1.0 - diskon);
        totalBelanja += hargaItem;

        printf("%s %.1fKg, harga %.1f Ribu\n", namaBuah, berat, hargaItem);
    }

    float rataRata = totalBelanja / N;
    printf("\nTotal belanja: %.1f ribu\n", totalBelanja);
    printf("Rata-rata: %.1f ribu\n", rataRata);
    printf("Berat mangga: %.1f Kg", totalMangga);

    return 0;
}