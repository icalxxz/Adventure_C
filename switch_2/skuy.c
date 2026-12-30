#include <stdio.h>

int main (int argc, char *argv[]) {

    int nilai[5] = {
        80,
        90,
        80,
        70,
        60
    };

    int panjang = sizeof(nilai) / sizeof(nilai[0]);
    int i, total = 0;

    for ( i = 0; i < panjang; i++)
    {
        printf("elemen ke-%d = %d\n", i, nilai[i]);
        total += nilai[i];
    }
    
    printf("total = %d\n", total);

    printf("nilai pertama: %d", nilai[0]);
    printf("nilai terakhir: %d", nilai[4]);

    nilai[1] = 88;
    printf("perubahan: %d", nilai[1]);

    return 0;
}