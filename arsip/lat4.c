#include <stdio.h>

int main() {
    int a, b, c;

    printf("Masukkan angka pertama: ");
    scanf("%d", &a);
    printf("Masukkan angka kedua: ");
    scanf("%d", &b);
    printf("Masukkan angka ketiga: ");
    scanf("%d", &c);

    if (a > b && a > c) {
        printf("Angka terbesar adalah: %d\n", a);
    } 
    else if (b > a && b > c) {
        printf("Angka terbesar adalah: %d\n", b);
    } 
    else {
        printf("Angka terbesar adalah: %d\n", c);
    }

    return 0;
}