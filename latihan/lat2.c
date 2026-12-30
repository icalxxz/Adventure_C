#include <stdio.h>

int main (int argc, char *argv[]) {
    int uas, uts;
    float akhir;

    printf("Masukan Nilai UAS: ");
    scanf("%d", &uas);
    printf("Masukan Nilai UTS: ");
    scanf("%d", &uts);

    akhir = (float) (uas+uts) / 2;

    printf("Nilai UAS: %d\n", uas);
    printf("Nilai UTS: %d\n", uts);
    printf("Hasil Rata-Rata = %.2f\n", akhir);

    return 0;
}