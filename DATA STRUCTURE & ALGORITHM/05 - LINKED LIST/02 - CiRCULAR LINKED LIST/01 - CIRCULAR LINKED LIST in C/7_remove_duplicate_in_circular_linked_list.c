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

// Function to Remove Duplicates in Sorted Circular Linked List
void RemoveDuplicate(struct Node *h)
{
    struct Node *q = h->next;

    do
    {
        if(h->data != q->data)
        {
            h = q;
            q = q->next;
        }
        else
        {
            h->next = q->next;
            free(q);
            q = h->next;
        }
    } while(q != Head);
}

int main()
{
    int A[] = {10, 10, 10, 20, 20, 20, 30, 30, 40, 40, 40, 50, 50, 50};
    
    Create(A, 14);
    Display(Head);

    RemoveDuplicate(Head);
    Display(Head);

    return 0;
}
