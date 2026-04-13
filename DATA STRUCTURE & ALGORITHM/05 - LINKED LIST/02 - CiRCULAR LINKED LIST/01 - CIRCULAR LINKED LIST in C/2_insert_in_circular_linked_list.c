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

// Function to Insert in a Circular Linked List
void Insert(struct Node *h, int index, int x)
{
    struct Node *temp;

    if (index < 0 || index > Length(Head))
        return;
    if(index == 0)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = x;
        if(Head == NULL)
        {
            Head = temp;
            Head->next = Head;
        }
        else
        {
            // h=Head;
            while(h->next != Head)
                h = h->next;
            h->next = temp;
            temp->next = Head;
            Head = temp;
        }
    }
    else
    {
        // h=Head;
        for(int i = 0; i < index - 1; i++)
            h = h->next;
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = x;
        temp->next = h->next;
        h->next = temp;
    }
}

int main()
{
    int A[] = {2, 3, 4, 5, 6};

    Create(A, 5);
    Display(Head);
    printf("\n");
    
    Insert(Head, 5, 10);
    Display(Head);
    printf("\n");

    return 0;
}
