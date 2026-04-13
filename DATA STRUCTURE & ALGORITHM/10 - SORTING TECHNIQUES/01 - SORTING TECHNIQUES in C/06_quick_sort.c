#include <stdio.h>
#include <stdlib.h>

// Function for Swapping the Elements
void Swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Function for Partitioning the Elements
int Partition(int A[], int l, int h)
{
    int pivot = A[l];
    int i = l, j = h;

    do
    {
        do{i++;} while(A[i] <= pivot);
        do{j--;} while(A[j] > pivot);

        if(i < j)
            Swap(&A[i], &A[j]);
    } while(i < j);

    Swap(&A[l], &A[j]);
    return j;
}

// Function for Quick Sort Technique
void QuickSort(int A[], int l, int h)
{
    int j;

    if(l < h)
    {
        j = Partition(A, l, h);
        QuickSort(A, l, j);
        QuickSort(A, j + 1, h);
    }
}

int main()
{
    int A[] = {11, 13, 7, 12, 16, 9, 24, 5, 10, 3};
    int n = 10, i;

    QuickSort(A, 0, n);

    for(int i = 0; i < n; i++)
        printf("%d ", A[i]);
    printf("\n");

    return 0;
}
