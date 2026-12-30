#include <stdio.h>

int main (int argc, char *argv[]) {
    
    int N, nilai, Total, i;
    Total = 0;

    printf("Banyak Data: ");
    scanf("%d", &N);

    for ( i = 1; i <=N; i=i+1)
    {
        printf("nilai ke-%d: ", i);
        scanf("%d", &nilai);
        Total = Total + nilai;
    }

    printf("Total: %d", Total);
    
    return 0;
}