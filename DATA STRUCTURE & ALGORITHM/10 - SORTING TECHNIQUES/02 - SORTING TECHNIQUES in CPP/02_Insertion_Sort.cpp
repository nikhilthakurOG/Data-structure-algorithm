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

// Function for Insertion Sort Technique
void InsertionSort(int A[], int n)
{
    for(int i = 1; i < n; i++)
    {
        int j = (i - 1);
        int x = A[i];

        while(j > -1 && A[j] > x)
        {
            A[j + 1] = A[j];
            j--;
        }
        A[j + 1] = x;
    }
}

int main()
{
    int A[] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};
    int n = sizeof(A) / sizeof(A[0]);
    
    Print(A, n, "\t\tA");

    InsertionSort(A, n);
    Print(A, n, "\n\t\tSorted A");

    return 0;
}
