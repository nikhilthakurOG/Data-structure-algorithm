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

// Function to Search in a Circular Linked List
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
    
    temp1 = LSearch(Head, 4);
    if(temp1)
        printf("Key %d is found at %d address\n", temp1->data, temp1);
    else
        printf("Key not found\n");

    temp2 = LSearch(Head,16);
    if(temp2)
        printf("Key %d is found at %d address\n", temp2->data, temp2);
    else
        printf("Key not found\n");

    return 0;
}
