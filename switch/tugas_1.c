#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {

    int tujuan;
    char nama_tujuan[30];
    int tiket;
    int penginapan;
    int spend;

    printf("Tujuan:\n1. Gunung\n2. Pantai\n3. Taman Hiburan\n");
    printf("Pilihan: ");
    scanf("%d", &tujuan);

    switch (tujuan)
    {
        case 1: strcpy(nama_tujuan, "Gunung"); penginapan = 200000; tiket = 50000; break;
        case 2: strcpy(nama_tujuan, "Pantai"); penginapan = 200000; tiket = 40000; break;
        case 3: strcpy(nama_tujuan, "Taman Hiburan"); tiket = 80000;

        printf("Penginapan:\n1. Hotel\n2. Villa\n");
        scanf("%d", &penginapan);

        switch (penginapan)
        {
            case 1: penginapan = 500000; break;
            case 2: penginapan = 250000; break;
        }
        break;
    }

    spend = tiket + penginapan;

    printf("Tujuan: %s\nPenginapan: %d\nTiket: %d\nTotal Spend: %d", nama_tujuan, penginapan, tiket, spend);
   

    return 0;
}