#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {
    int noPesanan;
    char pemesan[20];
    char jenisKue[20] = "Nastar";
    float hargaDasar = 5;
    char kodeCabang = 'A';
    int jumlahToples = 5000;
    int total;
    float temp;

    temp = jumlahToples;
    jumlahToples = (int) hargaDasar;
    hargaDasar = temp;

    total = (jumlahToples * hargaDasar) * 1.05;

    printf("Masukan No Pesanan: ");
    scanf("%d", &noPesanan);

    while(getchar() != '\n' && getchar() != EOF);

    printf("Masukan Nama Pemesan: ");
    fgets(pemesan, sizeof(pemesan), stdin);
    pemesan[strcspn(pemesan, "\n")] = '\0';

    printf("\n===Data===\n");
    printf("No Pesanan: %d\n", noPesanan);
    printf("Pemesan: %s\n", pemesan);
    printf("No Pesanan: %d, Pemesan: %s, Jenis Kue: %s, Kode Cabang: %c, Jumlah Toples: %d\n", noPesanan, pemesan, jenisKue, kodeCabang, jumlahToples);
    printf("Total Bayar = Rp%.1f x %d + pajak 5 persen = %d", hargaDasar, jumlahToples, total);
    return 0;
}