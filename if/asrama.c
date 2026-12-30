#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {

    char jenisKelamin;
    char asrama [20];
    printf("Masukan Jenis Kelamin: ");
    scanf ("%c", &jenisKelamin);

    if (jenisKelamin == 'L')
    {
     strcpy(asrama, "Asrama Putra");
    } else {
        strcpy(asrama, "Asrama Putri");
    }

    printf("Jenis Kelamin: %c\nAsrama: %s", jenisKelamin, asrama);
    
    return 0;
}