#include <stdio.h>
#include <string.h>

int main(void) {
    char tujuan[20];
    const int jarakAwal = 15;
    int jarakTujuan;

    printf("Masukkan tujuan (kota/pasar/lainnya): ");
    fgets(tujuan, sizeof(tujuan), stdin);
    tujuan[strcspn(tujuan, "\n")] = '\0';

    if (strcmp(tujuan, "kota") == 0) {
        jarakTujuan = 5;
        printf("Anda akan ke kota, maka belok kanan dengan jarak %d km.\n", jarakTujuan);
    } else if (strcmp(tujuan, "pasar") == 0) {
        jarakTujuan = 10;
        printf("Anda akan ke pasar, maka belok kiri dengan jarak %d km.\n", jarakTujuan);
    } else {
        jarakTujuan = 15;
        printf("Anda akan ke bandara, maka lurus dengan jarak %d km.\n", jarakTujuan);
    }

    printf("Anda akan menempuh perjalanan sejauh %d km sejak Anda berangkat.\n",
           jarakAwal + jarakTujuan);

    return 0;
}
