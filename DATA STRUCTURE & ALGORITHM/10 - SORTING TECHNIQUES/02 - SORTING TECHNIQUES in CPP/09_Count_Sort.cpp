#include <iostream>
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
    int max = -32768;
    
    for(int i = 0; i < n; i++)
    {
        if(A[i] > max)
            max = A[i];
    }
    return max;
}

// Function for Count Sort Technique
void CountSort(int A[], int n)
{
    int max = FindMax(A, n);

    // Create Count Array
    int *C = new int[max + 1];

    // Initialize Count Array with 0
    for(int i = 0; i < (max + 1); i++)
    {
        C[i] = 0;
    }

    // Update Count Array values based on A values
    for(int i = 0; i < n; i++)
    {
        C[A[i]]++;
    }
    
    // Update A with Sorted Elements
    int i = 0;
    int j = 0;

    while(j < (max + 1))
    {
        if(C[j] > 0)
        {
            A[i++] = j;
            C[j]--;
        }
        else
            j++;
    }
    // Delete Heap Memory
    delete [] C;
}

int main()
{
    int A[] = {2, 5, 8, 12, 3, 6, 7, 10};
    int n = sizeof(A) / sizeof(A[0]);
    
    Print(A, n, "\t\tA");

    CountSort(A, n);
    Print(A, n, "\n\t\tSorted A");

    return 0;
}
