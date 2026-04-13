#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    struct Node *prev;
    int data;
    struct Node *next;
};

struct Node *first = NULL; // global variable

// Function to create a Doubly Linked List from an array
void Create(int A[], int n)
{
    struct Node *temp, *last;

    first = (struct Node *)malloc(sizeof(struct Node));
    first->data = A[0];
    first->prev = first->next = NULL;
    last = first;

    for(int i = 1; i < n; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = A[i];
        temp->next = NULL;
        temp->prev = last;
        last->next = temp;
        last = temp;
    }
}

// Function to Display a Doubly Linked List
void Display(struct Node *p)
{
    while(p)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

// Function to get Maximum in a Doubly Linked List
int Max(struct Node *p)
{
    int max = -32767;
    while(p != NULL)
    {
        if(p->data > max)
            max = p->data;
        p = p->next;
    }
    return max;
}

// Function to get Minimum in a Doubly Linked List
int Min(struct Node *p)
{
    int min = 32767;
    while(p != NULL)
    {
        if(p->data < min)
            min = p->data;
        p = p->next;
    }
    return min;
}

int main()
{
    int A[] = {2, 3, 4, 5, 6};

    Create(A, 5);
    Display(first);
    
    printf("\n");
    printf("Max of linked list is %d\n", Max(first));
    
    printf("\n");
    printf("Min of linked list is %d\n", Min(first));

    return 0;
}
