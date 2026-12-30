#include <stdio.h>

int main(void) {

    int nomor = 1;
    long long nim;
    float umur = 17.0;
    char HurufAwal, Awal, Pilihan;
    Pilihan = 'A';
    HurufAwal = 'a';

    printf("Masukan NIM : ");
    scanf("%lld", &nim);
    printf("Masukan Umur : ");
    scanf("%f", &umur);
    printf("Masukan Karakter : ");
    scanf(" %c", &Awal);
    printf("Masukan Pilihan : ");
    scanf(" %c", &Pilihan);

    printf("no: %d\n", nomor);
    printf("nim: %lld\n", nim);
    printf("umur: %.0f\n", umur);
    printf("huruf awal: %c\n", HurufAwal);
    printf("awal: %c\n", Awal);
    printf("pilihan : %c\n", Pilihan);

    return 0;
}
