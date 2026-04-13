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

// Function for Merging the Elements
void Merge(int A[], int low, int mid, int high)
{
    int i = low;
    int j = (mid + 1);
    int k = low;
    int B[high + 1];

    while((i <= mid) && (j <= high))
    {
        if(A[i] < A[j])
            B[k++] = A[i++];
        else
            B[k++] = A[j++];
    }
    for(; i <= mid; i++)
        B[k++] = A[i];
    for(; j <= high; j++)
        B[k++] = A[j];

    // Copying Elements From Auxillary Array B to Original Array A
    for(int e = low; e <= high; e++)
        A[e] = B[e];
}

// Iterative Function for Merge Sort Technique
void IMergeSort(int A[], int n)
{
    int p;

    for(p = 2; p <= n; p = (p * 2))
    {
        for(int i = 0; (i + p - 1) < n; i = (i + p))
        {
            int low = i;
            int high = (i + p - 1);
            int mid = (low + high) / 2;
            Merge(A, low, mid, high);
        }
    }
    if((p / 2) < n)
        Merge(A, 0, (p / 2) - 1, (n - 1));
}

// Recursive Function for Merge Sort Technique
void RMergeSort(int A[], int low, int high)
{
    if(low < high)
    {
        // Calculate Mid Point
        int mid = low + (high - low) / 2;

        // Sort Sub-lists
        RMergeSort(A, low, mid);
        RMergeSort(A, mid + 1, high);

        // Merge Sorted Sub-lists
        Merge(A, low, mid, high);
    }
}

int main()
{
    int A[] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};
    int m = sizeof(A) / sizeof(A[0]);

    cout << "Iterative Merge Sort" << endl;
    Print(A, m, "\t\tA");

    IMergeSort(A, m);
    Print(A, m, "\n\t\tSorted A");

    int B[] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};
    int n = sizeof(B) / sizeof(B[0]);

    cout << "Recursive Merge Sort" << endl;
    Print(B, n, "\t\tB");

    RMergeSort(B, 0, n - 1);
    Print(B, n, "\n\t\tSorted B");

    return 0;
}
