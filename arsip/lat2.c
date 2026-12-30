#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {
    char nama[225];

    printf("masukan nama anda: ");
    scanf("%s", nama);

    int jumlahKarakter = strlen(nama);

    if (jumlahKarakter % 2 == 0 )
    {
        printf("halo, %s nama anda berjumlah %d dan itu genap\n", nama, jumlahKarakter);
    } else {
        printf("halo, %s nama anda berjumlah %d dan itu ganjil\n", nama, jumlahKarakter);
    }
    

    return 0;
}