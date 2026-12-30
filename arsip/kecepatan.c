#include <stdio.h>

int main () {
    int x;
    int y;
    int z;
    int w;
    int operational;

    printf("kalkulator jarak dan kecepatan berdasarkan POV\n");
    printf("masukan nilai jarak anda terhadap objek : \n");
    scanf("%d", &x);
    printf("masukan nilai jarak anda ke bayangan object : \n");
    scanf("%d", &y);
    printf("masukan lebar perbandingan object terhadap patokan anda : \n");
    scanf("%d", &z);
    printf("masukan nilai waktu dari titik a sampai b di bidang lebar anda : \n");
    scanf("%d", &w);

    operational = x * z / y / w / 3.6;

    printf("hasil kecepatan dari jarak anda terhadap object ialah : %d\n", operational);
}
