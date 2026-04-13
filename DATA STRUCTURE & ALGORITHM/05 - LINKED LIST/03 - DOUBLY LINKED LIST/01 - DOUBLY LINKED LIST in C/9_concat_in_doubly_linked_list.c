#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    struct Node *prev;
    int data;
    struct Node *next;
};

struct Node *first = NULL;   // global variable
struct Node *second = NULL; // global variable
struct Node *third = NULL; // global variable

// Function to create First Doubly Linked List from an array
void Create1(int A[], int n)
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

// Function to create Second Doubly Linked List from an array
void Create2(int A[], int n)
{
    struct Node *temp, *last;

    second = (struct Node *)malloc(sizeof(struct Node));
    second->data = A[0];
    second->prev = second->next = NULL;
    last = second;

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

// Function to Concatenate two Doubly Linked List
void Concat(struct Node *first, struct Node *second)
{
    struct Node *p = first;
    struct Node *q = second;

    if (p == NULL && q == NULL)
    {
        third = NULL;
        return;
    }

    if (p == NULL)
    {
        third = q;
        return;
    }

    if (q == NULL)
    {
        third = p;
        return;
    }
    third = p;
    // Finding last node of first list
    while(p->next != NULL)
        p = p->next;
    p->next = q;
    q->prev = p;
}

int main()
{
    int A[] = {50, 40, 30, 20, 10};
    int B[] = {1, 2, 3, 4, 5};
    
    Create1(A,5);
    Create2(B,5);

    Concat(first, second);
    printf("Third Doubly Linked List: ");
    Display(third);
    printf("\n");

    return 0;
}
