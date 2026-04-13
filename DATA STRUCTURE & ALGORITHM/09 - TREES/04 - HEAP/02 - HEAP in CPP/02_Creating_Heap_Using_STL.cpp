#include <iostream>
#include <vector>
using namespace std;

// Function to Insert Element in Binary Heap using STL Vector
void VecInsert(vector<int>& vec, int key)
{
    // Insert key at the end
    auto i = vec.size();
    vec.emplace_back(key);

    // Rearrange Elements: O(log n)
    while((i > 0) && (key > vec[i % 2 == 0 ? (i / 2) - 1 : i / 2]))
    {
        vec[i] = vec[i % 2 == 0 ? (i / 2) - 1 : i / 2];
        i = i % 2 == 0 ? (i / 2) - 1 : i / 2;
    }
    vec[i] = key;
}

// Function to Create Binary Heap using STL Vector
void CreateHeap(vector<int>& vec, int A[], int n)
{
    // O(n log n)
    for(int i = 0; i < n; i++)
    {
        VecInsert(vec, A[i]);
    }
}

// Function to Insert Element in Binary Heap
void Insert(int A[], int n)
{
    int i = n;
    int temp = A[n];

    while((i > 0) && (temp > A[i % 2 == 0 ? (i / 2) - 1 : i / 2]))
    {
        A[i] = A[i % 2 == 0 ? (i / 2) - 1 : i / 2];
        i = i % 2 == 0 ? (i / 2) - 1 : i / 2;
    }
    A[i] = temp;
}

// Function to Create Binary Heap
void createheap(int A[], int n)
{
    for(int i = 0; i < n; i++)
    {
        Insert(A, i);
    }
}

template<class T>
void Print(T& vec, int n, char c)
{
    cout << c << ": [" << flush;
    for(int i = 0; i < n; i++)
    {
        cout << vec[i] << flush;
        if(i < (n - 1))
            cout << ", " << flush;
    }
    cout << "]" << endl;
}

int main()
{
    cout << "Create Heap" << endl;

    int A[] = {10, 20, 30, 25, 5, 40, 35};
    Print(A, sizeof(A) / sizeof(A[0]), 'A');

    vector<int> v;
    CreateHeap(v, A, sizeof(A) / sizeof(A[0]));
    Print(v, v.size(), 'v');

    cout << endl << endl;
    cout << "Simple Insert" << endl;
    
    createheap(A, sizeof(A) / sizeof(A[0]));
    Print(A, sizeof(A) / sizeof(A[0]), 'A');
 
    return 0;
}
