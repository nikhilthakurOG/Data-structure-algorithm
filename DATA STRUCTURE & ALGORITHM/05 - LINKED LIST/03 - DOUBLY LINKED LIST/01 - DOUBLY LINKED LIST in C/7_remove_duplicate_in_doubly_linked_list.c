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

// Function to Remove Duplicates in a Doubly Linked List
void RemoveDuplicate(struct Node *p)
{
    struct Node *q = p->next;

    while(q != NULL)
    {
        if(p->data != q->data)
        {
            p = q;
            q = q->next;
        }
        else
        {
            p->next = q->next;
            free(q);
            q = p->next;
        }
    }
}

int main()
{
    int A[] = {10, 10, 10, 20, 20, 20, 30, 30, 40, 40, 40, 50, 50, 50};
    
    Create(A, 14);
    Display(first);
    printf("\n");

    RemoveDuplicate(first);
    Display(first);
    printf("\n");

    return 0;
}
