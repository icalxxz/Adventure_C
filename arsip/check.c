#include <stdio.h>

int main (int argc, char *argv[]) {
    int x;

    printf("masukan angka anda : ");
    scanf("%d", &x);

    if (x % 2 == 0)
    {
        printf("angka %d adalah genap", x);
    } else {
        printf("angka %d adalah ganjil", x);
    }
    

    return 0;
}