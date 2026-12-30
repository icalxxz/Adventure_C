#include <stdio.h>

int main (int argc, char *argv[]) {
    char nama[225];
    long long nim;
    int nilai;

    printf("Masukan Nama Anda: ");
    scanf(" %[^\n]", nama);
    printf("Masukan NIM Anda: ");
    scanf("%lld", &nim);
    printf("Masukan Nilai: ");
    scanf("%d", &nilai);

    printf("Hallo %s\n", nama);
    printf("NIM: %lld\n", nim);
    printf("Nilai: %d\n", nilai);

    return 0;
}