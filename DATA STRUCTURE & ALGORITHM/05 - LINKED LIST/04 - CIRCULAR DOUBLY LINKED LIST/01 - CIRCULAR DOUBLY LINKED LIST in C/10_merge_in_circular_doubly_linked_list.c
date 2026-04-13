#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *Head1 = NULL; // global variable
struct Node *Head2 = NULL; // global variable
struct Node *Head3 = NULL; // global variable

// Function to create first circular doubly linked list from an array
void Create1(int A[], int n)
{
    struct Node *t, *last;
    int i;

    Head1 = (struct Node *)malloc(sizeof(struct Node));
    Head1->data = A[0];
    Head1->next = Head1;
    Head1->prev = Head1;
    last = Head1;

    for (i = 1; i < n; i++)
    {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = A[i];
        t->next = Head1;           // new node points to Head1
        t->prev = last;           // link backward
        last->next = t;          // link forward from previous node
        Head1->prev = t;        // Head1's prev points to new last
        last = t;              // move last to new node
    }
}

// Function to create second circular doubly linked list from an array
void Create2(int A[], int n)
{
    struct Node *t, *last;
    int i;

    Head2 = (struct Node *)malloc(sizeof(struct Node));
    Head2->data = A[0];
    Head2->next = Head2;
    Head2->prev = Head2;
    last = Head2;

    for (i = 1; i < n; i++)
    {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = A[i];
        t->next = Head2;           // new node points to Head2
        t->prev = last;           // link backward
        last->next = t;          // link forward from previous node
        Head2->prev = t;        // Head2's prev points to new last
        last = t;              // move last to new node
    }
}

// Function to Display the Circular Doubly Linked List
void Display(struct Node *h)
{
    if (h == NULL)
        return;
    struct Node *p=h;
    do
    {
        printf("%d ", p->data);
        p = p->next;
    } while (p != h);
    printf("\n");
}

// Function to Merge two Circular Doubly Linked List
struct Node *Merge(struct Node *first, struct Node *second)
{
    struct Node *p = first;
    struct Node *q = second;
    struct Node *last;

    if(p == NULL) { Head3 = q; return q; }
    if(q == NULL) { Head3 = p; return p; }

    // Break the circular link temporarily
    while(p->next != first)
        p = p->next;
    p->next = NULL;

    while(q->next != second)
        q = q->next;
    q->next = NULL;

    // Reset p, q to Heads
    p = first;
    q = second;

    // Merge like Sorted Linked List
    if(p->data < q->data)
    {
        Head3 = last = p;
        p = p->next;
    }
    else
    {
        Head3 = last = q;
        q = q->next;
    }
    last->next = NULL;

    while(p && q)
    {
        if(p->data < q->data)
        {
            last->next = p;
            p->prev = last;
            last = p;
            p = p->next;
        }
        else
        {
            last->next = q;
            q->prev = last;
            last = q;
            q = q->next;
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

    // Make Circular again
    while(last->next != NULL)
        last = last->next;

    last->next = Head3;
    Head3->prev = last;

    return Head3;
}

int main()
{
    int A[] = {10, 20, 30, 40, 50};
    int B[] = {5, 15, 25, 35, 45};
    
    Create1(A, 5);
    Create2(B, 5);

    Head3 = Merge(Head1, Head2);
    printf("Merged Circular Doubly Linked List: ");
    Display(Head3);
    printf("\n");

    return 0;
}
