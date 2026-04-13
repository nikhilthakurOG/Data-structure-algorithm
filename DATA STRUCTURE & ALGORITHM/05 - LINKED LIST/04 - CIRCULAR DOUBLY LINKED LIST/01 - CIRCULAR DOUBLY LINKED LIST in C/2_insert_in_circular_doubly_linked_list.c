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

// Function to get Length of the Circular Doubly Linked List
int Length(struct Node *h)
{
    int len = 0;
    do
    {
        len++;
        h = h->next;
    } while (h != Head);
    
    return len;
}

// Function to Insert in the Circular Doubly Linked List
void Insert(struct Node *h, int index, int x)
{
    struct Node *p = h;
    struct Node *temp;

    if(index < 0 || index > Length(Head))
        return;

    temp = (struct Node *)malloc(sizeof(struct Node));
    temp->data = x;

    if(index == 0)
    {
        if(Head == NULL)
        {
            Head = temp;
            Head->next = Head;
            Head->prev = Head;
        }
        else
        {
            temp->next = Head;
            temp->prev = Head->prev;
            temp->prev->next = temp;    // or Head->prev->next = temp;
            Head->prev = temp;
            Head = temp;
        }
    }
    else
    {
        for(int i = 0; i < index - 1; i++)
            p = p->next;

        temp->next = p->next;
        temp->prev = p;
        if(p->next)
            p->next->prev = temp;
        p->next = temp;
    }
}

int main()
{
    int A[] = {10, 20, 30, 40, 50};

    Create(A, 5);
    printf("Circular Doubly Linked List: ");
    Display(Head);
    printf("\n");
    
    Insert(Head, 0, 3);
    Display(Head);
    printf("\n");

    Insert(Head, 5, 60);
    Display(Head);
    printf("\n");

    return 0;
}
