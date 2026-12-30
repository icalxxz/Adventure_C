#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {
    int N, harga, jumlah, bonus, totalJumlah = 0;
    char nama[20];
    float diskon, bayar, totalBayar = 0.0f;

    printf("Jumlah Jenis Buah: ");
    if (scanf("%d", &N) != 1 || N <= 0)
    {
        return 0;
    }

    for (int i = 0; i <= N; i++)
    {
        printf("\nnama buah ke-%d: ", i + 1);
        scanf(" %19[^\n]", nama);

        printf("Masukan jumlah yang dibeli: ");
        scanf("%d", &jumlah);

        printf("Masukan harga buah: ");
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
        
        float subtotal = (float)harga * (float)jumlah;
        float rateDiskon;

        switch (jumlah)
        {
        case 1:
        case 2:
        case 3:
            rateDiskon = 0.10f;
            break;
        default:
            rateDiskon = 0.25f;
            break;
        }

        diskon = subtotal * rateDiskon;
        bayar = subtotal - diskon;

        printf("Buah %s -> subtotal: %.2f, diskon: %.2f, bayar: %.2f, bonus: %d\n", nama, subtotal, diskon, bayar, bonus);

        if (strcmp(nama, "Nanas Subang") == 0)
        {
            printf("Jangan di konsumsi terlalu banyak\n");
        }

        totalBayar += bayar;
        totalJumlah += jumlah;
        
    }
    
    float rataRata = (totalJumlah > 0) ? (totalBayar / (float) totalJumlah) : 0.0f;

    printf("\nTotal harga yang harus dibayarkan: %.2f\n", totalBayar);
    printf("Harga rata-rata per buah yang dibeli: %.2f\n", rataRata);
    
    return 0;
}