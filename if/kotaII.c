#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {

    char tujuan[20];
    char arah[20];
    int jarakAwal = 15, jarakTotal, jarakTambahan;

    printf("Tujuan (kota/pasar/bandara): ");
    fgets(tujuan, sizeof(tujuan), stdin);
    tujuan[strcspn(tujuan, "\n")] = '\0';

    if ((strcmp(tujuan, "kota") == 0)) 
    {
        jarakTambahan = 5;
        jarakTotal = jarakAwal + jarakTambahan;
        strcpy(arah, "belok kanan");
    } else if ((strcmp(tujuan, "pasar") == 0))
    {
        jarakTambahan = 10;
        jarakTotal = jarakAwal + jarakTambahan;
        strcpy(arah, "belok kiri");
    }else if ((strcmp(tujuan, "bandara") == 0))
    {
        jarakTambahan = 15;
        jarakTotal = jarakAwal + jarakTambahan;
        strcpy(arah, "lurus");
    }

    printf("Anda Akan Ke %s, Maka %s Dengan jarak %dkm.\n", tujuan, arah, jarakTambahan);
    printf("Anda Akan Menempuh Perjalanan Sejauh %dkm Sejak Anda Berangkat", jarakTotal);
    
    return 0;
}