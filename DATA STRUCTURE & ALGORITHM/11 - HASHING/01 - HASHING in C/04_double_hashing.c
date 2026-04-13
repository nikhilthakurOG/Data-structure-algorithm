#include <stdio.h>
#define SIZE 10
#define PRIME 7

// Function to Get Mod of an Element
int Hash(int key)
{
    return key % SIZE;
}

// Function to Prime Number for size of Hash Table
int PrimeHash(int key)
{
    return PRIME - (key % PRIME);
}

// Function to Find Free Space inside Hash Table
int DoubleHash(int H[], int key)
{
    int index = Hash(key);;
    int i = 0;

    while(H[(Hash(index) + i * PrimeHash(index)) % SIZE] != 0){
        i++;
    }

    return index + i * PrimeHash(index) % SIZE;
}

// Function to Insert an Element inside Hash Table
void Insert(int H[], int key)
{
    int index = Hash(key);

    if(H[index] != 0)
        index = DoubleHash(H, key);
    H[index] = key;
}

// Function to Search an Element inside Hash Table
int Search(int H[], int key)
{
    int index = Hash(key);
    int i = 0;
    
    while(H[(Hash(index) + i * PrimeHash(index)) % SIZE] != key){
        i++;
    }
    if(H[(Hash(index) + i * PrimeHash(index)) % SIZE] == 0){
        return -1;
    }

    return (Hash(index) + i * PrimeHash(index)) % SIZE;
}

int main()
{
    int A[] = {5, 25, 15, 35, 95};
    int n = sizeof(A) / sizeof(A[0]);

    // Hash Table
    int HT[SIZE] = {0};

    for(int i = 0; i < SIZE; i++){
        Insert(HT, A[i]);
    }

    for(int i = 0; i < SIZE; i++){
        printf("%d ", HT[i]);
    }

    int index = Search(HT, 25);
    printf("\nKey Found at: %d", index);
    
    index = Search(HT, 35);
    printf("\nKey Found at: %d", index);

    return 0;
}
