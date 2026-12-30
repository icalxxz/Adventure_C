#include <stdio.h>

int main (int argc, char *argv[]) {
    int p, l, keliling, luas;

    printf("masukan panjang : ");
    scanf("%d", &p);
    printf("masukan lebar : ");
    scanf("%d", &l);

    keliling = 2 * p + l;
    luas = p * l;

    printf("keliling persegi panjang adalah : %d\n", keliling);
    printf("luas persegi panjang adalah : %d", luas);

    return 0;
}
