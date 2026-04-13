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

// Function to get the Length of Doubly Linked List
int Length(struct Node *p)
{
    int len = 0;

    while(p)
    {
        len++;
        p = p->next;
    }
    return len;
}

// Function to Insert in Doubly Linked List
void Insert(struct Node *p, int index, int x)
{
    struct Node *temp;

    if(index < 0 || index > Length(p))
        return;

    temp = (struct Node *)malloc(sizeof(struct Node));
    temp->data = x;
    
    if(index == 0)
    {
        temp->prev = NULL;
        temp->next = first;
        if(first)
            first->prev = temp;
        first = temp;
    }
    else
    {
        for(int i = 0; i < index - 1; i++)
            p = p->next;

        temp->prev = p;
        temp->next = p->next;
        if(p->next)
            p->next->prev = temp;
        p->next = temp;
    }
}

int main()
{
    int A[] = {10, 20, 30, 40, 50};

    Create(A, 5);
    Display(first);
    printf("\n");

    Insert(first, 2, 25);
    Display(first);
    printf("\n");

    return 0;
}
