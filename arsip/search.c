#include <stdio.h>
#include <string.h>

struct marketItems
{
    int codeItems;
    char nameItems[50];
    float price;
    float stock;
};

struct marketItems list[3] =
{
    {101, "notebook", 5000.0, 20},
    {102, "pencil", 2000.0, 40},
    {103, "eraser", 2500.0, 100}
};

int searchItems(struct marketItems listItems[], int totalItems, int searchCode)
{
    for (int i = 0; i < totalItems; i++)
    {
        if (listItems[i].codeItems == searchCode)
        {
            return i;
        }
        
    }
    return -1;
}

int main (int argc, char *argv[]) {
    int inputCode;

    printf("=== Store Stock Checking App ===\n");
    printf("Input Code What You Want Search : ");
    scanf("%d", &inputCode);

    int result = searchItems(list, 3, inputCode);

    if (result != -1)
    {
        printf("\nThe item found it in system!\n");
        printf("Name Item : %s\n", list[result].nameItems);
        printf("Price : Rp %2.f\n", list[result].price);
        printf("Available Stok : %0.f\n", list[result].stock);
    } else {
        printf("\nItems Not Found!\n");
    }
    
    return 0;
}