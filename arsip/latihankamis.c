#include <stdio.h>

int main(void) {
    int umur;
    int jumlahSaudara;
    int anakKe;
    int jumlahAnak;

    printf("masukan umur anda: ");
    scanf("%d", &umur);
    printf("masukan jumlah saudara anda: ");
    scanf("%d", &jumlahSaudara);
    printf("Anda anak ke berapa: ");
    scanf ("%d", &anakKe);

    jumlahAnak = jumlahSaudara + 1;

    printf("Saya berumur: %d tahun\nSaya anak ke-%d\nDari %d bersaudara", umur, anakKe,jumlahAnak);
    
    return 0;
}
