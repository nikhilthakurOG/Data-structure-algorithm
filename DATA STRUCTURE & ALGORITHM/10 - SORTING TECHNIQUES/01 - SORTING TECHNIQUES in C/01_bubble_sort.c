#include <stdio.h>

// Function for Swapping the Elements
void Swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Function for Bubble Sort Technique
void BubbleSort(int A[], int n)
{
    int flag;

    for(int i = 0; i < (n - 1); i++)
    {
        flag = 0;
        for(int j = 0; j < (n - i - 1); j++)
        {
            if(A[j] > A[j + 1])
            {
                Swap(&A[j], &A[j + 1]);
                flag = 1;
            }
        }
        if(flag == 0)
            break;
    }
}

int main()
{
    int A[] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};
    int n = 10, i;

    BubbleSort(A, n);

    for(int i = 0; i < n; i++)
        printf("%d ", A[i]);
    printf("\n");

    return 0;
}
