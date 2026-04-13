#include <iostream>
#define SIZE 10

using namespace std;

template <class T>
void Print(T &vec, int n, string s)
{
    cout << s << ":[" << flush;
    for(int i = 0; i < n; i++)
    {
        cout << vec[i] << flush;
        if(i < (n - 1)){
            cout << ", " << flush;
        }
    }
    cout << "]" << endl;
}

// Function to Get Mod of an Element
int Hash(int key)
{
    return key % SIZE;
}

// Function to Find Free Space inside Hash Table
int QuadraticProbe(int H[], int key)
{
    int index = Hash(key);;
    int i = 0;

    while(H[index + i * i] % SIZE != 0){
        i++;
    }

    return (index + i * i) % SIZE;
}

// Function to Insert an Element inside Hash Table
void Insert(int H[], int key)
{
    int index = Hash(key);

    if(H[index] != 0)
        index = QuadraticProbe(H, key);
    H[index] = key;
}

// Function to Search an Element inside Hash Table
int Search(int H[], int key)
{
    int index = Hash(key);
    int i = 0;
    
    while(H[(index + i * i) % SIZE] != key){
        i++;
    }
    if(H[(index + i * i) % SIZE] == 0){
        return -1;
    }

    return (index + i * i) % SIZE;
}

int main()
{
    int A[] = {26, 30, 45, 23, 25, 43, 74, 19, 29};
    int n = sizeof(A) / sizeof(A[0]);

    Print(A, n, " A");

    // Hash Table
    int HT[SIZE] = {0};

    for(int i = 0; i < SIZE; i++){
        Insert(HT, A[i]);
    }

    Print(HT, SIZE, "HT");

    int index = Search(HT, 25);
    cout << "Key Found at: " << index << endl;

    index = Search(HT, 35);
    cout << "Key Found at: " << index << endl;

    return 0;
}
