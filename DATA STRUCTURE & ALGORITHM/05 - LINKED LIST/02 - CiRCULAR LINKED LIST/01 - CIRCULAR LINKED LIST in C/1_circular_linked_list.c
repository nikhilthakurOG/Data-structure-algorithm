#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    int data;
    struct Node *next;
};

struct Node *Head = NULL; // Global variable

// // or Structure definition
// struct Node
// {
//     int data;
//     struct Node *next;
// }*Head;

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

// Recursive Function to Display Circular Linked List
void RDisplay(struct Node *h)
{
    static int flag = 0;

    if(h != Head || flag == 0)
    {
        flag = 1;
        printf("%d ", h->data);
        RDisplay(h->next);
    }
    flag = 0;
}

// Recursive Reverse Function to Display Circular Linked List
void RRDisplay(struct Node *h)
{
    static int flag = 0;

    if(h != Head || flag == 0)
    {
        flag = 1;
        RRDisplay(h->next);
        printf("%d ", h->data);
    }
    flag = 0;
}

int main()
{
    int A[] = {2, 3, 4, 5, 6};

    Create(A, 5);

    Display(Head);

    RDisplay(Head);
    printf("\n");
    
    RRDisplay(Head);

    return 0;
}
