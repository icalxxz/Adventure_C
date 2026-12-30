#include <stdio.h>

int main (int argc, char *argv[]) {
    
    int a;
    printf("Masukan Nilai: ");
    scanf("%d" , &a);

    if (a % 2 == 0)
    {
       printf("Bilangan Genap");
    } else {
        printf("Bilangan Ganjil");
    }
    
    return 0;
}