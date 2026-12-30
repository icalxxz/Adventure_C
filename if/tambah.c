#include <stdio.h>

int main (int argc, char *argv[]) {
    
    int a, b, c;
    printf("Masukan Nilai A & B: ");
    scanf("%d %d", &a,&b);

    c = a + b;

    if (c % 2 == 0)
    {
        a = a + 1;
        printf("a = %d b = %d c = %d", a, b, c);
        printf("Bilangan Genap");
    } else {
        printf("Bilangan Ganjil");
    }
    
    return 0;
}