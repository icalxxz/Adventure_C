#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {
    int nomor;
    char nama[20];
    char jenisKelamin;
    char alamat[30];
    char kota[20];

    printf("Masukan Nomor Anda: ");
    scanf("%d", &nomor);

    while(getchar() != '\n' && getchar() != EOF);

    printf("Masukan Nama Anda: ");
    fgets(nama, sizeof(nama), stdin);
    nama[strcspn(nama, "\n")] = '\0';
    
    printf("Masukan Jenis Kelamin Anda (L/P): ");
    scanf("%c", &jenisKelamin);

    while(getchar() != '\n' && getchar() != EOF);

    printf("Masukan Alamat Anda: ");
    fgets(alamat, sizeof(alamat), stdin);
    alamat[strcspn(alamat, "\n")] = '\0';

    printf("Masukan Nama Kota Anda: ");
    fgets(kota, sizeof(kota), stdin);
    kota[strcspn(kota, "\n")] = '\0';

    printf("\n--- Data ---\n");
    printf("Nomor                   :%d\n", nomor);
    printf("Nama                    :%s\n", nama);
    printf("Jenis Kelamin           :%c\n", jenisKelamin);
    printf("Alamat                  :%s\n", alamat);
    printf("Kota                    :%s\n", kota);
    return 0;
}