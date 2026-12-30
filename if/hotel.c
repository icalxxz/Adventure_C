#include <stdio.h>

int main() {
    int umur;
    char pasangan;

    printf("Masukkan umur wisatawan: ");
    scanf("%d", &umur);

    if (umur < 20) {
        printf("Wisatawan tinggal di Suite A.\n");
    } else {
        printf("Apakah membawa pasangan? (Y/T): ");
        scanf(" %c", &pasangan);

        if (pasangan == 'Y') {
            printf("Wisatawan tinggal di Apartemen B.\n");
        } else {
            printf("Wisatawan tinggal di Apartemen C.\n");
        }
    }

    return 0;
}
