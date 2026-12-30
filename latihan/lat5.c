#include <stdio.h>

int main (int argc, char *argv[]) {

    int nomor = 1;
    long long nim;
    float umur = 17.0;
    char HurufAwal, Awal, Pilihan;
    Pilihan = 'A';
    HurufAwal = 'a';

    printf("Masukan NIM : ");
    scanf("%lld", &nim);
    fflush(stdin);
    printf("Masukan Umur : ");
    scanf("%f", &umur);
    fflush(stdin);
    printf("Masukan Karakter : ");
    scanf(" %c", &Awal);
    printf("Masukan Pilihan : ");
    scanf(" %c", &Pilihan);
    fflush(stdin);

    printf("no: %d\n", nomor);
    printf("nim: %lld\n", nim);
    printf("umur: %f\n", umur);
    printf("huruf awal: %c\n", HurufAwal);
    printf("awal: %c\n", Awal);
    printf("pilihan : %c\n", Pilihan);

    return 0;
}