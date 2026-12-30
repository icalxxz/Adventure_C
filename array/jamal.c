#include <stdio.h>

typedef struct jamal
{
    char nama[60];
    long long nim;
} absen;

int main (int argc, char *argv[]) {
    absen data[] = {
        {"Candra", 101032600121},
        {"Jamal", 101032600912},
        {"asep", 101032600012}
    };

    int length = sizeof(data) / sizeof(data[0]);

    for (int i = 0; i < length; i++)
    {
        printf("Absen %d: %s\nNim: %lld\n\n", i + 1, data[i].nama, data[i].nim);
    }
    
    return 0;
}