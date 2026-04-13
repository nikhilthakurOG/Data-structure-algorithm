#include <iostream>
#include <cmath>

using namespace std;

// Function for Printing Elements
template<class T>
void Print(T &vec, int n, string s)
{ 
    cout << s << ":[" << flush;
    for(int i = 0; i < n; i++)
    {
        cout << vec[i] << flush;
        if(i < (n - 1))
        {
            cout << ", " << flush;
        }
    }
    cout << "]" << endl;
}

// Function for Finding Maximum Element
int FindMax(int A[], int n)
{
    int max = -32765;
    
    for(int i = 0; i < n; i++)
    {
        if(A[i] > max)
        max = A[i];
    }
    return max;
}

// Linked List Node
class Node
{
    public:
        int value;
        Node *next;
};

// Function to Count the Number of Digits
int CountDigits(int x)
{
    int count = 0;
    while(x != 0)
    {
        x = x / 10;
        count++;
    }
    return count;
}

// Function to Initialize the Bins to NULL
void InitializeBins(Node **p, int n)
{
    for(int i = 0; i < n; i++)
    {
        p[i] = nullptr;
    }
}

// Function for Inserting Elements
void Insert(Node **ptrBins, int value, int idx)
{
    Node *temp = new Node;
    temp->value = value;
    temp->next = nullptr;

    if(ptrBins[idx] == nullptr)
    {
        // ptrBins[idx] is head ptr
        ptrBins[idx] = temp;
    }
    else
    {
        Node *p = ptrBins[idx];
        while(p->next != nullptr)
        {
            p = p->next;
        }
        p->next = temp;
    }
}

// Function for Deleting Element
int Delete(Node **ptrBins, int idx)
{
    Node *p = ptrBins[idx];
    ptrBins[idx] = ptrBins[idx]->next;
    int x = p->value;
    delete p;
    return x;
}

// Function to Get the Index of Bin Array
int getBinIndex(int x, int idx)
{
    return (int)(x / pow(10, idx)) % 10;
}

// Function for Radix Sort Technique
void RadixSort(int A[], int n)
{
    int max = FindMax(A, n);
    int nPass = CountDigits(max);

    // Create Bins Array
    Node **bins = new Node*[10];

    // Initialize Bins Array with nullptr
    InitializeBins(bins, 10);

    // Update Bins and A for nPass times
    for(int pass = 0; pass < nPass; pass++)
    {
        // Update Bins based on A values
        for(int i = 0; i < n; i++)
        {
            int binIdx = getBinIndex(A[i], pass);
            Insert(bins, A[i], binIdx);
        }

        // Update A with sorted Elements from bin
        int i = 0;
        int j = 0;
    
        while(i < 10)
        {
            while(bins[i] != nullptr)
            {
                A[j++] = Delete(bins, i);
            }
            i++;
        }

        // Initialize Bins with nullptr again
        InitializeBins(bins, 10);
    }

    // Delete heap memory
    delete []bins;
}

int main()
{
    int A[] = {237,146, 259, 348, 152, 163, 235, 48, 6, 62};
    int n = sizeof(A) / sizeof(A[0]);
    
    Print(A, n, "\t\tA");

    RadixSort(A, n);
    Print(A, n, "\n\t\tSorted A");
    cout << endl;

    return 0;
}
