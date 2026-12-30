#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {
    char Barang[20];
    char Alamat[30];
    strcpy(Barang, "Toko Buku");

    printf("%s", Barang);
    //fgets
    printf("\nMasukan Alamat1: ");
    fgets(Alamat, sizeof(Alamat), stdin);
    printf("%s", Alamat);

    return 0;
}