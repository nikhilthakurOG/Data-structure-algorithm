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

// Structure of Node
struct Node
{
    int value;
    struct Node *next;
};

// Function to Count the Number of Digits
int CountDigits(int x)
{
    int count = 0;
    while(x != 0)
    {
        x = x / 10;
        count++;
    }
    return count;
}

// Function to Initialize the Bins to NULL
void InitializeBins(struct Node **p, int n)
{
    for(int i = 0; i < n; i++)
    {
        p[i] = NULL;
    }
}

// Function for Inserting Elements
void Insert(struct Node **ptrBins, int value, int idx)
{
    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
    temp->value = value;
    temp->next = NULL;

    if(ptrBins[idx] == NULL)
    {
        // ptrBins[idx] is head ptr
        ptrBins[idx] = temp;
    }
    else
    {
        struct Node *p = ptrBins[idx];
        while(p->next != NULL)
        {
            p = p->next;
        }
        p->next = temp;
    }
}

// Function for Deleting Element
int Delete(struct Node **ptrBins, int idx)
{
    struct Node *p = ptrBins[idx];
    ptrBins[idx] = ptrBins[idx]->next;
    int x = p->value;
    free(p);
    return x;
}

// Function to Get the Index of Bin Array
int getBinIndex(int x, int idx)
{
    while(idx--)
    {
        x /= 10;
    }
    return x % 10;
}

// Function for Radix Sort Technique
void RadixSort(int A[], int n)
{
    int max = FindMax(A, n);
    int nPass = CountDigits(max);

    // Create Bins Array
    struct Node **bins = (struct Node **)malloc(10 * sizeof(struct Node));

    // Initialize Bins Array with nullptr
    InitializeBins(bins, 10);

    // Update Bins and A for nPass times
    for(int pass = 0; pass < nPass; pass++)
    {
        // Update Bins based on A values
        for(int i = 0; i < n; i++)
        {
            int binIdx = getBinIndex(A[i], pass);
            Insert(bins, A[i], binIdx);
        }

        // Update A with sorted Elements from bin
        int i = 0;
        int j = 0;
    
        while(i < 10)
        {
            while(bins[i] != NULL)
            {
                A[j++] = Delete(bins, i);
            }
            i++;
        }

        // Initialize Bins with nullptr again
        InitializeBins(bins, 10);
    }

    // Delete heap memory
    free(bins);
}

int main()
{
    int A[] = {237,146, 259, 348, 152, 163, 235, 48, 6, 62};
    int n = sizeof(A) / sizeof(A[0]);

    RadixSort(A, n);

    for(int i = 0; i < n; i++)
        printf("%d ", A[i]);
    printf("\n");

    return 0;
}
