#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {

    int noPesanan;
    char pemesan[20];
    char jenisKue[20] ="Nastar";
    float hargaDasar = 5;
    char kodeCabang = 'A';
    int jumlahToples = 5000;
    int Temp;
    int total;
    int pajak;
    int akhir;

    Temp = hargaDasar;
    hargaDasar = jumlahToples;
    jumlahToples = Temp;

    printf("Masukan no pesanan: ");
    scanf("%d", &pemesan);

    while (getchar() != '\n');

    printf("Masukan Nama Anda: ");
    fgets (pemesan,sizeof(pemesan),stdin);
    strtok(pemesan,"\n");

    total = jumlahToples*hargaDasar;
    pajak = total*5/100;
    akhir = total + pajak;

    printf("\n======Daftar Pesanan=====\n");
    printf("No Pesanan : %d\n", noPesanan);
    printf("Pemesan : %s\n", pemesan);
    printf("Kue : %s\n", jenisKue);
    printf("Cabang : %c\n", kodeCabang);
    printf("toples : %d\n", jumlahToples);
    printf("Bayar : %d\n", akhir);


    return 0;
}