#include <stdio.h>
#include "Chains.h"

// Function to Get Mod of an Element
int Hash(int key)
{
    return key % 10;
}

// Function to Insert an Element in Hash Table
void Insert(struct Node *H[], int key)
{
    int index = Hash(key);
    
    SortedInsert(&H[index], key);
}

int main()
{
    struct Node *HT[10];
    struct Node *temp;

    for(int i = 0; i < 10; i++){
        HT[i] = NULL;
    }

    Insert(HT, 12);
    Insert(HT, 22);
    Insert(HT, 42);

    temp = Search(HT[Hash(22)], 22);
    printf("\nKey Found at %d\n", temp->data);

    return 0;
}
