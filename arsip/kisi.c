#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {
    int nim;
    int c;
    char nama[25];
    char huruf;
    float berat;
    int A = 10;
    char alamat[50] = "Bandung";

    strcpy(alamat, "Asrama TelU Blok A");

    printf("Masukan 3 Angka Terakhir NIM Anda: ");
    scanf("%d", &nim);

    while((c = getchar()) != '\n' && (c = getchar()) != EOF);

    printf("Masukan Nama Anda: ");
    fgets(nama, sizeof(nama), stdin);
    nama[strcspn(nama, "\n")] = '\0';

    printf("Masukan Berat Badan Anda: ");
    scanf("%f", &berat);

    while((c = getchar()) != '\n' && (c = getchar()) != EOF);

    printf("Masukan Huruf Terakhir Nama Anda: ");
    scanf("%c", &huruf);

    berat = A + berat;

    printf("\n");
    printf("NIM             : %d\n", nim);
    printf("Nama            : %s\n", nama);
    printf("Huruf           : %c\n", huruf);
    printf("Berat           : %.2f\n", berat);
    printf("Nilai A         : %d\n", A);
    printf("Alamat          : %s", alamat);

    return 0;
}