#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    int data;
    struct Node *next;
};

struct Node *Head = NULL; // Global variable

// Function to create Circular Linked List from an array
void Create(int A[], int n)
{
    struct Node *temp, *last;
    Head = (struct Node *)malloc(sizeof(struct Node));
    Head->data = A[0];
    Head->next = Head;
    last = Head;

    for(int i = 1; i < n; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = A[i];
        temp->next = last->next;
        last->next = temp;
        last = temp;
    }
}

// Function to Display Circular Linked List
void Display(struct Node *h)
{
    do
    {
        printf("%d ", h->data);
        h = h->next;
    }while (h != Head);
    printf("\n");
}

// Function to get Length of Circular Linked List
int Length(struct Node *h)
{
    int len = 0;
    do
    {
        len++;
        h = h->next;
    }while (h != Head);
    return len;
}

// Function to Delete in a Circular Linked List
int Delete(struct Node *p, int index)
{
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
        }
    }
    else
    {
        for(int i = 0; i < index - 2; i++)
            p = p->next;
        q = p->next;
        p->next = q->next;
        x = q->data;
        free(q);
    }
    return x;
}

int main()
{
    int A[] = {1, 3, 5, 3, 2};

    Create(A, 5);
    Display(Head);
    printf("\n");

    Delete(Head, 3);
    Display(Head);
    printf("\n");

    return 0;
}
