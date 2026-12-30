#include <stdio.h>
#include <string.h>

int main(void) {
    int nomor;
    char nama[20];
    char jenisKelamin;
    char alamat[30];
    char kota[20];

    printf("Masukkan Nomor: ");
    if (scanf("%d", &nomor) != 1) {
        printf("Nomor harus berupa angka.\n");
        return 1;
    }

    while (getchar() != '\n' && getchar != EOF);

    printf("Masukkan Nama: ");
    fgets(nama, sizeof(nama), stdin);
    nama[strcspn(nama, "\n")] = '\0';

    printf("Masukkan Jenis Kelamin (L/P): ");
    scanf(" %c", &jenisKelamin);

    while(getchar() != '\n' && getchar() != EOF);

    printf("Masukkan Alamat: ");
    fgets(alamat, sizeof(alamat), stdin);
    alamat[strcspn(alamat, "\n")] = '\0';

    printf("Masukkan Asal Kota: ");
    fgets(kota, sizeof(kota), stdin);
    kota[strcspn(kota, "\n")] = '\0';

    printf("\n--- Data Diri ---\n");
    printf("Nomor          : %d\n", nomor);
    printf("Nama           : %s\n", nama);
    printf("Jenis Kelamin  : %c\n", jenisKelamin);
    printf("Alamat         : %s\n", alamat);
    printf("Asal Kota      : %s\n", kota);

    return 0;
}
