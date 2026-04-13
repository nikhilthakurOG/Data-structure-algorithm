#include <stdio.h>

// Function for Swapping the Elements
void Swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Function for Selection Sort Technique
void SelectionSort(int A[], int n)
{
    int k;

    for(int i = 0; i < (n - 1); i++)
    {
        for(int j = k = i; j < n; j++)
        {
            if(A[j] < A[k])
                k = j;
        }
        Swap(&A[i], &A[k]);
    }
}

int main()
{
    int A[] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};
    int n = 10, i;

    SelectionSort(A, n);

    for(int i = 0; i < n; i++)
        printf("%d ", A[i]);
    printf("\n");

    return 0;
}
