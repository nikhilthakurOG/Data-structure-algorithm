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

// Function to Reverse Doubly Linked List
void Reverse(struct Node *p)
{
    struct Node *temp;
    while(p != NULL)
    {
        temp = p->next;
        p->next = p->prev;
        p->prev = temp;
        p = p->prev;
        
        if(p != NULL && p->next == NULL)
            first = p;
    }
}

int main()
{
    int A[] = {10, 20, 30, 40, 50};

    Create(A, 5);
    Display(first);
    printf("\n");

    Reverse(first);
    Display(first);
    printf("\n");

    return 0;
}
