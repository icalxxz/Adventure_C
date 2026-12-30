#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {
    char nama[40];
    long long nim;
    char angkatan[5];
    int tahunLahir;
    char hurufAwalNama;
    float umur;
    char prodi[25];
    char keterangan[35];

    strcpy(angkatan, "2025");
    strcpy(keterangan, "Mahasiswa Teknik Komputer");

    printf("Masukan Nama: ");
    fgets(nama, sizeof(nama), stdin);
    nama[strcspn(nama, "\n")] = '\0';

    printf("Masukan NIM Anda: ");
    scanf("%lld", &nim);
    
    while (getchar() != '\n' && getchar() != EOF);

    printf("Masukan Tahun Lahir Anda: ");
    scanf("%d", &tahunLahir);

    while (getchar() != '\n' && getchar() != EOF);

    printf("Masukan Huruf Depan Nama Anda: ");
    scanf("%c", &hurufAwalNama);

    while (getchar() != '\n' && getchar() != EOF);

    printf("Masukan Umur Anda: ");
    scanf("%f", &umur);

    while (getchar() != '\n' && getchar() != EOF);

    printf("Masukan Prodi Anda: ");
    fgets(prodi, sizeof(prodi), stdin);
    prodi[strcspn(prodi, "\n")] = '\0';

    printf("\nNama            : %s\n", nama);
    printf("Nim             : %lld\n", nim);
    printf("Angkatan        : %s\n", angkatan);
    printf("Tahun Lahir     : %d\n", tahunLahir);
    printf("Huruf Awal Nama : %c\n", hurufAwalNama);
    printf("Umur            : %2.f\n", umur);
    printf("Prodi           : %s\n", prodi);
    printf("Keterangan      : %s\n", keterangan);
    return 0;
}