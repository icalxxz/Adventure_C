#include <stdio.h>

int main (int argc, char *argv[]) {
    int x = 30;

    for (int i = 3; i <= x; i+= 3)
    {
        printf("%d, ", i);
    }
    
    return 0;
}