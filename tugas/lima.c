#include <stdio.h>

int main (int argc, char *argv[]) {
    int nomor;
    char nama[225];
    long long nim;
    char indeks;

    //nomor
    printf("Masukan Nomor Anda: ");
    scanf("%d", &nomor);

    //nama
    printf("Masukan Nama Anda: ");
    scanf(" %[^\n]", &nama);

    //nim
    printf("Masukan NIM Anda: ");
    scanf("%lld", &nim);

    //indeks
    printf("Masukan Indeks Anda: ");
    scanf(" %c", &indeks);

    printf("\n--- Hasil Pembacaan ---\n");
    printf("Nomor  : %d\n", nomor);
    printf("Nama   : %s\n", nama);
    printf("NIM    : %lld\n", nim); // Menggunakan %lld untuk long long
    printf("Indeks : %c\n", indeks);  // Menggunakan %c untuk karakter
    return 0;
}