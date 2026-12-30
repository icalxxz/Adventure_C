    #include <stdio.h>

    typedef struct {
    char nama[50];
    int harga;
} Menu;

void tampilan_menu(const Menu daftar[], int jumlah) {
    printf("\nDaftar Menu\n");
    for (int i = 0; i < jumlah; i++) {
        printf("%d. %s - Rp %d\n", i + 1, daftar[i].nama, daftar[i].harga);
    }
    printf("0. Selesai & Hitung Total\n");
}

int main(void) {
    Menu daftar_menu[5] = {
        {"Nasi Gudeg", 15000},
        {"Soto Ayam", 12000},
        {"Bakso", 10000},
        {"Mi Ayam", 8000},
        {"Es Teh", 3000}
    };

    int jumlah_menu = sizeof(daftar_menu) / sizeof(daftar_menu[0]);

    int pilihan, jumlah_porsi, total_bayar = 0;

    while (1) {
        tampilan_menu(daftar_menu, jumlah_menu);
        printf("Pilih Nomor Menu: ");
        if (scanf("%d", &pilihan) != 1) {
            printf("Input harus berupa angka!\n");
            while (getchar() != '\n');
            continue;
        }

        if (pilihan == 0) {
            break;
        }

        switch (pilihan) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5: {
                int indeks = pilihan - 1;

                printf("Jumlah porsi %s: ", daftar_menu[indeks].nama);
                if (scanf("%d", &jumlah_porsi) != 1 || jumlah_porsi <= 0) {
                    printf("Jumlah porsi harus lebih dari 0!\n");
                    while (getchar() != '\n');
                    continue;
                }

                int subtotal = daftar_menu[indeks].harga * jumlah_porsi;
                total_bayar += subtotal;
                printf("Ditambahkan: %d x %s = Rp %d\n",
                       jumlah_porsi, daftar_menu[indeks].nama, subtotal);
                break;
            }
            default:
                printf("Nomor menu tidak tersedia.\n");
                break;
        }
    }

    printf("\nTotal Bayar: Rp %d\n", total_bayar);
    return 0;
}