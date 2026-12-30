#include <stdio.h>

int main (int argc, char *argv[]) {
    int A, B, C;
    float D;

    printf("Masukan Nilai A: ");
    scanf("%d", &A);
    printf("Masukan Nilai B: ");
    scanf("%d", &B);

    C = A * B;
    D = (float) A / B;

    printf("Nilai A = %d\nNilai B = %d\nNilai C = %d\nNilai D = %.2f", A,B,C,D);

    return 0;
}