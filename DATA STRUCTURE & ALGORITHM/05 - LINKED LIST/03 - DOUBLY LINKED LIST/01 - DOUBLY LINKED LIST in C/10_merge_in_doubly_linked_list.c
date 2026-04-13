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
    if(p == NULL) return;
    
    while(p)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

// Merging two Circular Linked List
void Merge(struct Node *p, struct Node *q)
{
    struct Node *last;

    if (p == NULL) { third = q; return; }
    if (q == NULL) { third = p; return; }

    if(p->data < q->data)
    {
        third = last = p;
        p = p->next;
    }
    else if(q->data < p->data)
    {
        third = last = q;
        q = q->next;
    }

    third->prev = NULL;

    while(p != NULL && q != NULL)
    {
         if(p->data < q->data)
        {
            last->next = p;
            p->prev = last;
            last = p;
            p = p->next;
            last->next = NULL;       

        }
        else if(q->data < p->data)
        {
            last->next = q;
            q->prev = last;
            last = q;
            q = q->next;
            last->next = NULL;
        }
    }

    if(p)
    {
        last->next = p;
        p->prev = last;
    }

    if(q)
    {
        last->next = q;
        q->prev = last;
    }
}

int main()
{
    int A[] = {10, 20, 30, 40, 50};
    int B[] = {5, 15, 25, 35, 45};
    
    Create1(A, 5);
    Create2(B, 5);

    printf("First Doubly Linked List: ");
    Display(first);
    printf("\n");
    
    printf("Second Doubly Linked List: ");
    Display(second);
    printf("\n\n");

    Merge(first, second);
    printf("Third Doubly Linked List: ");
    Display(third);
    printf("\n");

    return 0;
}
