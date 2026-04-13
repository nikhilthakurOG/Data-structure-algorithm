#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    struct Node *prev;
    int data;
    struct Node *next;
};

struct Node *first = NULL; // global variable

// Function to create a Doubly Linked List from an array
void Create(int A[], int n)
{
    struct Node *temp, *last;

    first = (struct Node *)malloc(sizeof(struct Node));
    first->data = A[0];
    first->prev = first->next = NULL;
    last = first;

    for(int i = 1; i < n; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = A[i];
        temp->next = NULL;
        temp->prev = last;
        last->next = temp;
        last = temp;
    }
}

// Function to Display a Doubly Linked List
void Display(struct Node *p)
{
    while(p)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

// Function to Search in a Doubly Linked List
struct Node * LSearch(struct Node *p, int key)
{
    while(p != NULL)
    {
        if(key == p->data)
            return p;
        p = p->next;
    }

    return NULL;
}

int main()
{
    struct Node *temp1;
    struct Node *temp2;
    int A[] = {2, 3, 4, 5, 6};

    Create(A, 5);
    Display(first);
    printf("\n");
    
    temp1 = LSearch(first, 4);
    if(temp1)
        printf("Key %d is found at %d address\n", temp1->data, temp1);
    else
        printf("Key not found");
    
    printf("\n");

    temp2 = LSearch(first, 16);
    if(temp2)
        printf("Key %d is found at %d address\n", temp2->data, temp2);
    else
        printf("Key %d is not found");

    return 0;
}
