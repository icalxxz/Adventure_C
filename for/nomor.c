#include <stdio.h>

int main (void) {

    int i, N, total, suku;
    total = 0;

    printf("Masukan Jumlah: ");
    scanf("%d", &N);

    for ( i = 1; i <=N; i++)
    {
        suku = 2 * i - 1;
        printf("%d\n", suku);
        total = total + suku;
    }

    printf("Suku: %d", total);
    
    return 0;
}