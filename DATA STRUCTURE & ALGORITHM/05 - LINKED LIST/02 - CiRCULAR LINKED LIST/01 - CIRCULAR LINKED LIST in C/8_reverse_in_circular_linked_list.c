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

// Function to Reverse Circular Linked List
void Reverse(struct Node *h)
{
    if(h == NULL || h->next == h)
        return;

    struct Node *prev = NULL;
    struct Node *curr = h;
    struct Node *nex = NULL;

    do
    {
        nex = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nex;

    } while(curr != Head);

    // Restoring circular link
    h->next = prev;
    Head = prev;      //update head
}


int main()
{
    int A[] = {10, 20, 30, 40, 50};
    
    Create(A, 5);
    Display(Head);
    printf("\n");
    
    Reverse(Head);
    Display(Head);
    printf("\n");

    return 0;
}
