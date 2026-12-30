#include <stdio.h>

int main (int argc, char *argv[]) {
    char Barang[20] = "Toko Buku";
    char alamat[30];

    printf("%s\n", Barang);

    printf("Menggunakan scanf\n");
    printf("Masukan Alamat Anda: ");
    scanf("%s", &alamat);
    printf("alamat  :%s\n", alamat);

    while(getchar() != '\n' && getchar() != EOF);

    printf("\nMenggunakan fgets\n");
    printf("Masukan Alamat Anda: ");
    fgets(alamat, sizeof(alamat), stdin);
    printf("Alamat  :%s", alamat);

    return 0;
}