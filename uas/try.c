#include <stdio.h>
#include <string.h>

int main (void) {

    int N;
    char nama[20];
    int harga;
    int jumlah;
    int bonus;
    int totalJumlah = 0;
    float diskon;
    float bayar;
    float totalBayar = 0.0f;

    printf("Masukan jumlah jenis: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
    {
        printf("\nNama buah ke-%d: ", i);
        scanf(" %19[^\n]", nama);

        printf("Masukan jumlah yang dibeli: ");
        scanf("%d", &jumlah);

        printf("Masukan harga: ");
        scanf("%d", &harga);

        if (strcmp(nama, "Nanas Subang") == 0)
        {
            bonus = 1500 * jumlah;
        } else {
            if (strcmp(nama, "Mangga Madu") == 0)
            {
                bonus = 1000 * jumlah;
            } else {
                if (strcmp(nama, "Jambu Citra") == 0)
                {
                    bonus = 500 * jumlah;
                } else {
                    bonus = 2000 * jumlah;
                }
                
            }
            
        }

        float subTotal = (float)harga * (float) jumlah;
        float rateDiskon;

        switch (jumlah)
        {
        case 1 ... 3 : rateDiskon = 0.10f; break;
        case 4 ... 8: rateDiskon = 0.20f; break;
        default: rateDiskon = 0.25f; break;
        }

        diskon = subTotal * rateDiskon;
        bayar = subTotal - diskon;

        if (strcmp(nama, "Nanas Subang") == 0)
        {
            printf("Jangan di konsumsi terlalu banyak\n");
        }

        printf("buah %s -> subtotal: %.2f, diskon: %.2f, bayar: %.2f, bonus: %d\n", nama, subTotal, diskon, bayar, bonus);

        totalBayar += bayar;
        totalJumlah += jumlah;

    }

    float rataRata = (totalJumlah > 0) ? (totalBayar / (float) totalJumlah) : 0.0f;

    printf("\nTotal harga yang harus dibayarkan: %.2f\n", totalBayar);
    printf("Harga rata-rata per buah yang dibeli: %.2f\n", rataRata);
    
    return 0;
}