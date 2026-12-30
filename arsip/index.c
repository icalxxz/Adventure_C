#include <stdio.h>
#include <string.h>

struct studentStructure {
    int nim;
    char name[50];
    float score;
};

int searchStudent (struct studentStructure stdnt[], int jumlahData, int nimSearch) {
    for (int i = 0; i < jumlahData; i++)
    {
        if (stdnt[i].nim == nimSearch)
        {
            return i;
        }
    }
    return -1;   
}

int main () {
    struct studentStructure listStudent[3] =
    {
        {101, "bonh", 85.5f},
        {102, "hads", 90.0f},
        {103, "phas", 90.0f},
    };

    int searchNIM;
    int indexResults;

    printf("Input your NIM : ");
    scanf("%d", &searchNIM);

    indexResults = searchStudent(listStudent, 3, searchNIM);

    if (indexResults != -1)
    {
        printf("Data Found\n");
        printf("Name    : %s\n", listStudent[indexResults].name);
        printf("Score   : %2.f\n", listStudent[indexResults].score);
    } else {
        printf("Data Not Found");
    }
    
    return 0;
}