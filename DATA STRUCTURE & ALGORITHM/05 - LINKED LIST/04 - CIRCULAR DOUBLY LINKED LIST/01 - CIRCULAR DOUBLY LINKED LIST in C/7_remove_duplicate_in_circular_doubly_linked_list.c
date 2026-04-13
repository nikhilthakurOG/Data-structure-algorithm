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

// Function to Remove Duplicates in a Circular Doubly Linked List
void RemoveDuplicate(struct Node *h)
{
    if(h == NULL) return;

    struct Node *p = h;
    struct Node *q = h->next;

    do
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
    } while(q != Head);
}

int main()
{
    int A[] = {10, 10, 10, 20, 20, 20, 30, 30, 40, 40, 40, 50, 50, 50};
    
    Create(A, 14);
    Display(Head);
    printf("\n");

    RemoveDuplicate(Head);
    Display(Head);
    printf("\n");

    return 0;
}
