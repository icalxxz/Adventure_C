#include <stdio.h>

int main() {
    int A, B, C;

    printf("Masukan Nilai A: ");
    scanf("%d", &A);
    printf("Masukan Nilai B: ");
    scanf("%d", &B);
    
    C = A + B;

    printf("Nilai = A %d\nNilai = B %d\nNilai = C %d", A, B, C);
    
    return 0;
}