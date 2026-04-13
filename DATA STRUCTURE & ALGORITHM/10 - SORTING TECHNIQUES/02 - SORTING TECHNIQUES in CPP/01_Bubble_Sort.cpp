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

// Function for Swapping Elements
void Swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Function for Bubble Sort Technique
void BubbleSort(int A[], int n)
{
    int flag = 0;

    for(int i = 0; i < (n - 1); i++)
    {
        for(int j = 0; j < (n - 1 - i); j++)
        {
            if(A[j] > A[j + 1])
            {
                Swap(&A[j], &A[j + 1]);
                flag = 1;
            }
        }
        if(flag == 0)
            return;
    }
}

int main()
{
    int A[] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};
    int n = sizeof(A) / sizeof(A[0]);
    
    Print(A, n, "\t\tA");

    BubbleSort(A, n);
    Print(A, n, "\n\t\tSorted A");

    return 0;
}
