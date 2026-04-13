#include <stdio.h>
#define SIZE 10

// Function to Get Mod of an Element
int Hash(int key)
{
    return key % SIZE;
}

// Function to Find Free Space inside Hash Table
int Probe(int H[], int key)
{
    int index = Hash(key);;
    int i = 0;

    while(H[index + i] % SIZE != 0){
        i++;
    }

    return (index + i) % SIZE;
}

// Function to Insert an Element inside Hash Table
void Insert(int H[], int key)
{
    int index = Hash(key);

    if(H[index] != 0)
        index = Probe(H, key);
    H[index] = key;
}

// Function to Search an Element inside Hash Table
int Search(int H[], int key)
{
    int index = Hash(key);
    int i = 0;
    
    while(H[(index + i) % SIZE] != key){
        i++;
    }

    return (index + i) % SIZE;
}

int main()
{
    int HT[10] = {0};

    Insert(HT, 12);
    Insert(HT, 25);
    Insert(HT, 35);
    Insert(HT, 26);

    printf("\nKey Found at %d\n", Search(HT, 35));

    return 0;
}
