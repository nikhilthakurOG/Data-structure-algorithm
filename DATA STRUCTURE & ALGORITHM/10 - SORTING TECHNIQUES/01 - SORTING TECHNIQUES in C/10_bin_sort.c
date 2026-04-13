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

// Function for Inserting Elements
void Insert(struct Node **ptrBins, int idx)
{
    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
    temp->value = idx;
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

// Function for Bin Sort Technique
void BinSort(int A[], int n)
{
    int max = FindMax(A, n);

    // Create Bins Array
    struct Node **bins = (struct Node **)malloc((max + 1) * sizeof(struct Node));

    // Initialize Bins Array with nullptr
    for(int i = 0; i < (max + 1); i++){
        bins[i] = NULL;
    }

    // Update Count Array Values based on A values
    for(int i = 0; i < n; i++){
        Insert(bins, A[i]);
    }

    // Update A with sorted Elements
    int i = 0;
    int j = 0;
    
    while(i < (max + 1))
    {
        while(bins[i] != NULL)
        {
            A[j++] = Delete(bins, i);
        }
        i++;
    }

    // Delete heap memory
    free(bins);
}

int main()
{
    int A[] = {2, 5, 8, 12, 3, 6, 7, 10};
    int n = sizeof(A) / sizeof(A[0]);

    BinSort(A, n);

    for(int i = 0; i < n; i++)
        printf("%d ", A[i]);
    printf("\n");

    return 0;
}
