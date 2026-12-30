#include <stdio.h>

int main (int argc, char *argv[]) {
    int x;
    int total = 0;

    printf("masukan batas (n) : ");
    scanf("%d", &x);

    printf("angka genap dari 2 sampai %d adalah : \n", x);

    for (int i = 2; i <= x; i += 2)
    {
        printf("%d, ", i);
        total = total + i;
    }

    printf("\njumlah keseluruhan angka genap tersebut adalah : %d", total);
    
    return 0;
}