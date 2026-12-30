#include <stdio.h>

int main (int argc, char *argv[]) {
    int nilai;

    printf("masukan nilai ulangan anda (1-100): ");
    scanf("%d", &nilai);

    if (nilai >= 80)
    {
        printf("Nilai anda A. Selamat, Anda lulus dengan baik!");
    } else if ( nilai >= 70 && nilai <= 79)
    {
         printf("Nilai Anda B. Selamat Anda lulus!");
    } else if ( nilai >= 60 && nilai <= 69)
    {
        printf("Nilai Anda C. Selamat Anda lulus dengan catatan.");
    } else {
        printf("Nilai Anda D. Maaf Anda belum lulus");
    }
    
    return 0;
}