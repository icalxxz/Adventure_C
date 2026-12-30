#include <stdio.h>

typedef struct menu_warunk
{
    char nama_makanan[120];
    int harga;

} menu;

int main (int argc, char *argv[]) {

    int i, length, pilihan, jumlah;
    int total = 0;
    menu data[] = {
        {" Nasi Gudeg", 15000},
        {" Soto Ayam", 12000},
        {" Bakso", 10000},
        {" Mi Ayam", 8000},
        {" Es Teh", 3000}
    };    

    length = sizeof(data) / sizeof(data[0]);

    printf("\n === List Menu === \n");
    for ( i = 0; i < length; i++)
    {
        printf("%d.%s Rp: %d\n", i + 1, data[i].nama_makanan, data[i].harga);
    }

    printf("Masukan Pilihan Anda: ");
    if (scanf("%d", &pilihan) != 1 || pilihan < 1 || pilihan > length) {
        printf("Pilihan tidak valid. Program keluar.\n");
        return 0;
    }

    printf("Masukan Jumlah Pesanan: ");
    scanf("%d", &jumlah);

    switch (pilihan)
    {
    case 1:
        total = jumlah * data[0].harga;
        printf("\nPesanan anda: %s\n", data[0].nama_makanan);
        printf("Harga: %d\n", data[0].harga);
    break;

    case 2:
        total = jumlah * data[1].harga;
        printf("\nPesanan anda: %s\n", data[1].nama_makanan);
        printf("Harga: %d\n", data[1].harga);
    break;

    case 3:
        total = jumlah * data[2].harga;
        printf("\nPesanan anda: %s\n", data[2].nama_makanan);
        printf("Harga: %d\n", data[2].harga);
    break;

    case 4:
        total = jumlah * data[3].harga;
        printf("\nPesanan anda: %s\n", data[3].nama_makanan);
        printf("Harga: %d\n", data[3].harga);
    break;

    case 5:
        total = jumlah * data[4].harga;
        printf("\nPesanan anda: %s\n", data[4].nama_makanan);
        printf("Harga: %d\n", data[4].harga);
    break;
    }

    printf("Total pesanan anda: Rp%d", total);
    
    return 0;
}