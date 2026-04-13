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

// Last Element is Pivot + without using INT_MAX or INFINITY
// Function for Partitioning the Elements
int PartitionLast(int A[], int low, int high)
{
    int pivot = A[high];
    int i = low - 1;

    for(int j = low; j <= high; j++)
    {
        if(A[j] < pivot)
        {
            i++;
            Swap(&A[i], &A[j]);
        }
    }
    Swap(&A[i + 1], &A[high]);
    return i + 1;
}

// Function for Quick Sort Technique without using INT_MAX or INFINITY
void QuickSortLast(int A[], int low, int high)
{
    if(low < high)
    {
        int p = PartitionLast(A, low, high);    // A[p] in sorted position
        QuickSortLast(A, low, p - 1);
        QuickSortLast(A, p + 1, high);
    }
}

int main()
{
    cout << "Last Element as Pivot + without INT_MAX or INFINITY" << endl;
    int B[] = {11, 13, 7, 12, 16, 9, 24, 5, 10, 3};
    int n = sizeof(B) / sizeof(B[0]);
    
    Print(B, n - 1, "\t\tB");

    QuickSortLast(B, 0, n - 1);
    Print(B, n, "\n\t\tSorted B");

    return 0;
}
