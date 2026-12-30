#include <stdio.h>

int main (int argc, char *argv[]) {

    int sisi, luasSegitiga, luasPersegi, luasMerah;

    printf("Masukan panjang sisi persegi: ");
    scanf("%d", &sisi);
    
    luasPersegi = sisi * sisi;
    luasSegitiga = luasPersegi / 2;
    luasMerah = luasPersegi - luasSegitiga;

    printf("luas persegi = %d\n", luasPersegi);
    printf("luas segitiga = %d\n", luasSegitiga);
    printf("luas daerah merah = %d\n", luasMerah);

    return 0;
}