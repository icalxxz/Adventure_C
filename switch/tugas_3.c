#include <stdio.h>

int main (int argc, char *argv[]) {

    int jarak, kategori, tarif;
    tarif = 0;

    printf("Masukan Jarak: ");
    scanf("%d", &jarak);

    printf("\nKategori Penumpang:\n");
    printf("1. Pelajar\n");
    printf("2. Mahasiswa\n");
    printf("3. Umum\n");
    printf("4. Lansia\n");
    printf("Pilih kategori (1-4): ");
    scanf("%d", &kategori);

    if (jarak < 10)
    {
        switch (kategori)
        {
        case 1: tarif = 3000; break;
        case 2: tarif = 4000; break;
        case 3: tarif = 5000; break;
        case 4: tarif = 0; break;
        }
    } else if (jarak <= 25)
    {
        switch (kategori)
        {
        case 1: tarif = 5000; break;
        case 2: tarif = 6000; break;
        case 3: tarif = 8000; break;
        case 4: tarif = 2000; break;
        }
    } else {
        switch (kategori)
        {
        case 1: tarif = 8000; break;
        case 2: tarif = 10000; break;
        case 3: tarif = 12000; break;
        case 4: tarif = 4000; break;
        }
    }

    if (tarif == 0)
    {
        printf("Tarif yang harus dibayar: Gratis");
    } else {
        printf("Tarif yang harus dibayar: %d", tarif);
    }

    return 0;
}