#include <stdio.h>

int main (void) {

    int i, N, total;
    float avg;
    total = 0;

    printf("Masukan Angka: ");
    scanf("%d", &N);

    for ( i = 1; i <= N; i++)
    {
        printf("%d\n", i);
        total = total + i;
    }

    avg = (float) total / N;
    
    printf("Rata-Rata: %.1f", avg);
    
    return 0;
}