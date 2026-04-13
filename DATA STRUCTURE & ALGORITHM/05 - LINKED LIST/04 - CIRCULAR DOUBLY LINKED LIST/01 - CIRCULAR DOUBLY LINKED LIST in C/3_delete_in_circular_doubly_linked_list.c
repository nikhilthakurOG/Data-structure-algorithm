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

// Function to Delete in the Circular Doubly Linked List
int Delete(struct Node *h, int index)
{
    struct Node *p = h;
    struct Node *q;
    int x;

    if(index < 0 || index > Length(Head))
        return -1;

    if(index == 1)
    {
        while(p->next != Head)
            p = p->next;
        x = Head->data;
        if(Head == p)
        {
            free(Head);
            Head = NULL;
        }
        else
        {
            p->next = Head->next;
            free(Head);
            Head = p->next;
            Head->prev = p;
        }
    }
    else
    {
        for(int i = 0; i < index - 2; i++)
            p = p->next;

        q = p->next;
        x = q->data;
        p->next = q->next;
        q->next->prev = p;
        free(q);
    }
    return x;
}

int main()
{
    int A[] = {10, 20, 30, 40, 50};

    Create(A, 5);
    printf("Circular Doubly Linked List: ");
    Display(Head);
    printf("\n");
    
    printf("The Deleted Element is : %d\n",Delete(Head, 1));
    Display(Head);
    printf("\n");

    printf("The Deleted Element is : %d\n",Delete(Head, 3));
    Display(Head);
    printf("\n");

    return 0;
}
