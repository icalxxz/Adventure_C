#include <stdio.h>

int main (int argc, char *argv[]) {
    
    int i, N, cacah, nilai;
    cacah = 0;

    printf("Masukan Banyak Data: ");
    scanf("%d", &N);

    for ( i = 1; i <=N; i=i+1)
    {
        printf("Nilai Ke-%d: ", i);
        printf("\n");
        scanf("%d", &nilai);

        if (nilai > 70)
        {
            printf("Nilai %d\n", nilai);
            cacah = cacah + 1;
        }
    }

    printf("cacah = %d", cacah);
    
    return 0;
}