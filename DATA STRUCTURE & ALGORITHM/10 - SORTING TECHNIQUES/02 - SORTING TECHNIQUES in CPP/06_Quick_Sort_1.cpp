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

// Function for Partitioning the Elements
int Partition(int A[], int low, int high)
{
    int pivot = A[low];
    int i = low;
    int j = high;

    do
    {
        // Increment i as long as Elements are smaller/equal than pivot
        do{i++;} while(A[i] <= pivot);

        // Decrement j as long as Elements are larger than pivot
        do{j--;} while(A[j] > pivot);

        if(i < j)
            Swap(&A[i], &A[j]);
    } while(i < j);

    Swap(&A[low], &A[j]);
    return j;
}

// Function for Quick Sort Technique using INT_MAX or INFINITY
void QuickSort(int A[], int low, int high)
{
    if(low < high)
    {
        int j = Partition(A, low, high);
        QuickSort(A, low, j);
        QuickSort(A, j + 1, high);
    }
}

int main()
{
    cout << "Using INT_MAX or INFINITY" << endl;
    int A[] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2, 32767};
    int n = sizeof(A) / sizeof(A[0]);
    
    Print(A, n - 1, "\t\tA");

    QuickSort(A, 0, n - 1);
    Print(A, n, "\n\t\tSorted A");

    return 0;
}
