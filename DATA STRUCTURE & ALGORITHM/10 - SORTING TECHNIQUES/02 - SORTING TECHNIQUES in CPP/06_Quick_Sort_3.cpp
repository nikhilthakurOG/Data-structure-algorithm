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

// Function for Swapping the Elements
void Swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

// First Element is Pivot + without using INT_MAX or INFINITY
// Function for Partitioning the Elements
int PartitionFirst(int A[], int low, int high)
{
    int pivot = A[low];
    int i = low + 1;
    int j = high;

    while(true)
    {
        while((i <= j) && (A[i] <= pivot))
            i++;

        while((A[j] >= pivot) && (j >= i))
            j--;

        if(j < i)
            break;
        else
            Swap(&A[i], &A[j]);
    }

    Swap(&A[low], &A[j]);
    return j;
}

// Function for Quick Sort Technique without using INT_MAX or INFINITY
void QuickSortFirst(int A[], int low, int high)
{
    if(low < high)
    {
        int p = PartitionFirst(A, low, high);    // A[p] in sorted position
        QuickSortFirst(A, low, p - 1);
        QuickSortFirst(A, p + 1, high);
    }
}

int main()
{
    cout << "First Element as Pivot + without INT_MAX or INFINITY" << endl;
    int C[] = {11, 13, 7, 12, 16, 9, 24, 5, 10, 3};
    int n = sizeof(C) / sizeof(C[0]);
    
    Print(C, n - 1, "\t\tC");

    QuickSortFirst(C, 0, n - 1);
    Print(C, n, "\n\t\tSorted C");

    return 0;
}
