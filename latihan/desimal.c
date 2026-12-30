#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <limits.h>
#include <ctype.h>

/* Mengubah bilangan desimal tak-negatif menjadi biner. */
void desimalKeBiner(unsigned long long nilai) {
    char biner[sizeof(nilai) * CHAR_BIT + 1];
    int indeks = 0;

    if (nilai == 0) {
        printf("Hasil biner: 0\n");
        return;
    }

    while (nilai > 0) {
        biner[indeks++] = (char)('0' + (nilai % 2));
        nilai /= 2;
    }

    printf("Hasil biner: ");
    while (indeks > 0) {
        putchar(biner[--indeks]);
    }
    putchar('\n');
}

/* Mengubah teks biner menjadi bilangan desimal. Mengembalikan 1 bila valid. */
int binerKeDesimal(const char *biner, unsigned long long *hasil) {
    unsigned long long nilai = 0;
    int adaDigit = 0;

    while (isspace((unsigned char)*biner)) {
        biner++;
    }

    while (*biner == '0' || *biner == '1') {
        unsigned int digit = (unsigned int)(*biner - '0');

        if (nilai > (ULLONG_MAX - digit) / 2) {
            return 0;
        }
        nilai = nilai * 2 + digit;
        adaDigit = 1;
        biner++;
    }

    while (isspace((unsigned char)*biner)) {
        biner++;
    }

    if (!adaDigit || *biner != '\0') {
        return 0;
    }

    *hasil = nilai;
    return 1;
}

int main(void) {
    int pilihan;
    char masukan[130];

    do {
        printf("\n=== PROGRAM KONVERSI BILANGAN ===\n");
        printf("1. Desimal ke biner\n");
        printf("2. Biner ke desimal\n");
        printf("0. Keluar\n");
        printf("Pilih menu: ");

        if (!fgets(masukan, sizeof(masukan), stdin)) {
            break;
        }
        pilihan = (int)strtol(masukan, NULL, 10);

        if (pilihan == 1) {
            char *akhir;
            unsigned long long nilai;

            printf("Masukkan bilangan desimal (>= 0): ");
            if (!fgets(masukan, sizeof(masukan), stdin)) {
                break;
            }

            errno = 0;
            nilai = strtoull(masukan, &akhir, 10);
            while (isspace((unsigned char)*akhir)) {
                akhir++;
            }

            if (errno == ERANGE || akhir == masukan || *akhir != '\0' || masukan[0] == '-') {
                printf("Input desimal tidak valid.\n");
            } else {
                desimalKeBiner(nilai);
            }
        } else if (pilihan == 2) {
            unsigned long long nilai;

            printf("Masukkan bilangan biner: ");
            if (!fgets(masukan, sizeof(masukan), stdin)) {
                break;
            }

            if (binerKeDesimal(masukan, &nilai)) {
                printf("Hasil desimal: %llu\n", nilai);
            } else {
                printf("Input biner tidak valid atau nilainya terlalu besar.\n");
            }
        } else if (pilihan != 0) {
            printf("Menu tidak tersedia.\n");
        }
    } while (pilihan != 0);

    printf("Program selesai.\n");
    return 0;
}
