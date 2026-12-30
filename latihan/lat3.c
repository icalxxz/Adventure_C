#include <stdio.h>

int main (int argc, char *argv[]) {

    int A, B, C;
    float X, Y, Z;

    printf("Masukan Nilai A: ");
    scanf("%d", &A);
    printf("Masukan Nilai B: ");
    scanf("%d", &B);
    printf("Masukan Nilai X: ");
    scanf("%f", &X);

    C = A + B;
    Y = C;

    printf("C = %d\nY = %.2f\n", C, Y);

    Z = (float) A / B;
    C = Z; 

    printf("C = %d\nZ = %.2f\n", C, Z);

    return 0;
}