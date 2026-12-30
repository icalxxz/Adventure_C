#include <stdio.h>

int main (int argc, char *argv[]) {

    int nilai;
    
    printf("Masukan Nilai: ");
    scanf("%d", &nilai);

    if (nilai > 75)
    {
        printf("Lulus");
    } else {
        printf("Tidak Lulus");
    }
    
    return 0;
}