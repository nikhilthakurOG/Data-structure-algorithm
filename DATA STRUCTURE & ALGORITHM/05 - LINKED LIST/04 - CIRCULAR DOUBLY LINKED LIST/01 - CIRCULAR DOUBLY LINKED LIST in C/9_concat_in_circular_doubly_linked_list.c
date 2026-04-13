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
    struct Node *temp, *last;

    Head1 = (struct Node *)malloc(sizeof(struct Node));
    Head1->data = A[0];
    Head1->next = Head1;
    Head1->prev = Head1;
    last = Head1;

    for (int i = 1; i < n; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = A[i];
        temp->next = Head1;           // new node points to Head1
        temp->prev = last;           // link backward
        last->next = temp;          // link forward from previous node
        Head1->prev = temp;        // Head1's prev points to new last
        last = temp;              // move last to new node
    }
}

// Function to create second circular doubly linked list from an array
void Create2(int A[], int n)
{
    struct Node *temp, *last;

    Head2 = (struct Node *)malloc(sizeof(struct Node));
    Head2->data = A[0];
    Head2->next = Head2;
    Head2->prev = Head2;
    last = Head2;

    for (int i = 1; i < n; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = A[i];
        temp->next = Head2;           // new node points to Head2
        temp->prev = last;           // link backward
        last->next = temp;          // link forward from previous node
        Head2->prev = temp;        // Head2's prev points to new last
        last = temp;              // move last to new node
    }
}

// Function to Display the Circular Doubly Linked List
void Display(struct Node *h)
{
    struct Node *p = h;
    if (h == NULL)
        return;
    do
    {
        printf("%d ", p->data);
        p = p->next;
    } while (p != h);
    printf("\n");
}

// Function to Concatenate two Circular Doubly Linked List
void Concat(struct Node *first, struct Node *second)
{
    struct Node *p = first;
    struct Node *q = second;

    // Finding last node of first list
    while(p->next != first)
        p = p->next;
    
    // Finding last node of second list
    while(q->next != second)
        q = q->next;


    // Joining the list
    p->next = second;
    second->prev = p;
    q->next = first;
    first->prev = q;

    Head3 = first;
}

int main()
{
    int A[] = {50, 40, 30, 20, 10};
    int B[] = {1, 2, 3, 4, 5};

    Create1(A, 5);
    Create2(B, 5);

    Concat(Head1, Head2);
    printf("Third Circular Doubly Linked List: ");
    Display(Head3);
    printf("\n");

    return 0;
}
