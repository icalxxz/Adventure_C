#include <stdio.h>

int main (int argc, char *argv[]) {
    
    int i, N, total, suku, next;
    int a = 0;
    int b = 1;
    total = 0;

    printf("Masukan Jumlah: ");
    scanf("%d", &N);

    for ( i = 1; i <=N ; i++)
    {
     printf("%d\n", a);

     if (i & 2 != 0)
     {
        total += a;
     }

     next = a + b;
     a = b;
     b = next;
    }

    printf("Suku: %d", total);
    
    return 0;
}