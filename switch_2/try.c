#include <stdio.h>

/*
int main (int argc, char *argv[]) {
    
    int i, n, total;
    total = 0;

    printf("masukan nilai: ");
    scanf("%d", &n);

    for ( i = 1; i <= n; i++)
    {
        printf("%d\n", i);
        if (i % 2 == 0)
        {
            total = total + i;
        }
    }

    printf("hasil total: %d", total);
    
    return 0;
}
*/

/*
int main(void) {
    int i, nilai;

    for ( i = 1; i <= 3 ; i++)
    {
        printf("masukan nilai: ");
        scanf("%d", &nilai);
        if (nilai % 3 == 0)
        {
            printf("%d merupakan kelipatan 3\n", nilai);
        }
        
    }
    
    return 0;
}
*/

int main(void) {
    int i, N, total1, total2, total3, cacah, cacah1, cacah2, req;
    float rata1 = 0, rata2 = 0, rata3 = 0;
    cacah = 0;
    cacah1 = 0;
    cacah2 = 0;
    total1 = 0;
    total2 = 0;
    total3 = 0;

    printf("masukan jumlah data: ");
    scanf("%d", &req);

    for ( i = 1; i <= req; i++)
    {
        printf("masukan nilai: ");
        scanf("%d", &N);

        switch (N)
        {
        case 0 ... 40 : total1 = total1 + N; cacah ++; break;
        case 41 ... 70 : total2 = total2 + N; cacah1 ++; break;
        case 71 ... 100 : total3 = total3 + N; cacah2 ++; break;
        }
    }
    
    rata1 = (float) total1 / cacah;
    rata2 = (float) total2 / cacah1;
    rata3 = (float) total3 / cacah2;

    printf("rata 1: %f, rata 2: %f, rata 3: %f", rata1, rata2, rata3);

}