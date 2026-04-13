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

// Function for Search in a Circular Doubly Linked List
struct Node * LSearch(struct Node *h, int key)
{
    do
    {
        if(key == h->data)
            return h;
        h = h->next;    
    } while (h != Head);

    return NULL;
}

int main()
{
    struct Node *temp1;
    struct Node *temp2;

    int A[] = {2, 3, 4, 5, 6};

    Create(A, 5);
    Display(Head);
    printf("\n");
    
    temp1 = LSearch(Head, 4);
    if(temp1)
        printf("Key %d is found at %d address\n", temp1->data, temp1);
    else
        printf("Key not found");
    
    printf("\n");

    temp2 = LSearch(Head, 16);
    if(temp2)
        printf("Key %d is found at %d address\n", temp2->data, temp2);
    else
        printf("Key not found");

    return 0;
}
