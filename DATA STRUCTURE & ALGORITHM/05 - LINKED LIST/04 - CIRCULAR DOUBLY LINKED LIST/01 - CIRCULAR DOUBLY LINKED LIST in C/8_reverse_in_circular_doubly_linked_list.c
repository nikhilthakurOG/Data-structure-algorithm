#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *Head = NULL; // global variable

// Function to create a circular doubly linked list from an array
void Create(int A[], int n)
{
    struct Node *temp, *last;

    Head = (struct Node *)malloc(sizeof(struct Node));
    Head->data = A[0];
    Head->next = Head;
    Head->prev = Head;
    last = Head;

    for (int i = 1; i < n; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = A[i];
        temp->next = Head;        // new node points to Head
        temp->prev = last;        // link backward
        last->next = temp;        // link forward from previous node
        Head->prev = temp;        // Head's prev points to new last
        last = temp;              // move last to new node
    }
}

// Function to Display the Circular Doubly Linked List
void Display(struct Node *h)
{
    if (h == NULL)
    return;
    do
    {
        printf("%d ", h->data);
        h = h->next;
    } while (h != Head);
    printf("\n");
}

// Function to Reverse the Circular Doubly Linked List
void Reverse(struct Node *h)
{
    if(h == NULL || h->next == h)
        return;

    struct Node *p = NULL;
    struct Node *q = h;
    struct Node *r = NULL;

    do
    {
        r = q->next;
        q->next = p;
        q->prev = r;
        p = q;
        q = r;

    } while(q != Head);

     // Restoring circular link
    h->next = p;
    Head = p;      //update head
}

int main()
{
    int A[] = {10, 20, 30, 40, 50};
    
    Create(A, 5);
    Display(Head);
    printf("\n\n");
    
    Reverse(Head);
    Display(Head);
    printf("\n\n");

    return 0;
}
