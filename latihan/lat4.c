#include <stdio.h>

int main (int argc, char *argv[]) {
    char HurufAwal = 'Z';
    char Awal = 'Y', Pilihan = 'Y';
    HurufAwal = 'a';

    printf("Masukan Huruf Awal : ");
    scanf("%c", &Awal);
    fflush(stdin);
    printf("Inputkan Pilihan Y/T : ");
    scanf(" %c", &Pilihan);
    fflush(stdin);

    printf("HurufAwal : %c\nAwal : %c\nPilihan = %c", HurufAwal, Awal, Pilihan);

    return 0;
}