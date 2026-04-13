#include <stdio.h>
#include <stdlib.h>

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

// Function for Count Sort Technique
void CountSort(int A[], int n)
{
    int i, j, max, *C;

    max = FindMax(A, n);
    C = (int *)malloc(sizeof(int) * (max + 1));

    for(i = 0; i < (max + 1); i++)
    {
        C[i] = 0;
    }
    for(i = 0; i < n; i++)
    {
        C[A[i]]++;
    }
    
    i = 0; j = 0;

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
}

int main()
{
    int A[] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};
    int n = 10, i;

    CountSort(A, n);

    for(int i = 0; i < n; i++)
        printf("%d ", A[i]);
    printf("\n");

    return 0;
}
