#include <stdio.h>

int main (int argc, char *argv[]) {

    int golongan, upah;
    
    printf("Masukan Golongan: ");
    scanf("%d", &golongan);

    switch (golongan)
    {
    case 1: upah = 4000; break;
    case 2: upah = 5000; break;
    case 3: upah = 6000; break;   
    default: upah = 10000;
    }

    printf("gol: %d upah: %d", golongan, upah);
    
    return 0;
}