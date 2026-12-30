#include <stdio.h>

int main (int argc, char *argv[]) {

    int A, B, C;

    A = 10;

    printf("Masukan Nilai B: ");
    scanf("%d", &B);

    C = A * B;

    printf("A = %d\nB = %d\nC = %d", A, B, C);

    return 0;
}