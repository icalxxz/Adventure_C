#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {
    char barang[20];
    char alamat[30];
    int c;

    strcpy(barang, "Toko Buku");

    printf("Masukan Alamat: ");
    scanf("%s", &alamat);

    while((c = getchar()) != '\n' && c != EOF);

    printf("Masukan Alamat: ");
    fgets(alamat, sizeof(alamat), stdin);
    alamat[strcspn(alamat, "\n")] = '\0';

    printf("\n");
    printf("Alamat Fgets: %s\n", alamat);
    printf("Alamat scanf: %s", alamat);

    return 0;
}