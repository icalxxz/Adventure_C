#include <stdio.h>

typedef struct 
{
    char kode;
    int nilai;
} item;


int main (int argc, char *argv[]) {
    /*
    int age[] = {18, 19, 20, 98, 80, 90};

    float avg, sum = 0;
    int i, length;

    length = sizeof(age) / sizeof(age[0]);

    for ( i = 0; i < length; i++)
    {
        sum += age[i];
    }

    avg = sum / length;

    printf("the average is a: %.2f", avg);
    */

    /*
    int myNumbers[] = {1, 2, 3, 4, 5, 0, 6, 7, 8, 9};
    int length = sizeof(myNumbers) / sizeof(myNumbers[0]);
    int i;

    for ( i = 0; i < length; i++)
    {
        if (myNumbers[i] < 0)
        {
            continue;
        }
        if (myNumbers[i] == 0)
        {
            break;
        }
        printf("%d", myNumbers[i]);   
    }
    */

    int i;
    item data[] = {
        {'A', 10},
        {'B', 12},
        {'C', 30}
    };

    int length = sizeof(data) / sizeof(data[0]);

    for ( i = 0; i < length; i++)
    {
        printf("item %d: %c -> %d\n", i, data[i], data[i].nilai);   
    }
    

    return 0;
}