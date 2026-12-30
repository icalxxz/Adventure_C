#include <stdio.h>

int main (int argc, char *argv[]) {
    int a = 10;
    int b = 5;
    int c, d, temp;

    c = a - b;
    d = a + b;

    temp = c;
    c = d;
    d = temp;

    printf("Nilai A = %d\n", a);
    printf("Nilai B = %d\n", b);
    printf("Nilai C = %d\n", c);
    printf("Nilai D = %d\n", d);

    return 0;
}