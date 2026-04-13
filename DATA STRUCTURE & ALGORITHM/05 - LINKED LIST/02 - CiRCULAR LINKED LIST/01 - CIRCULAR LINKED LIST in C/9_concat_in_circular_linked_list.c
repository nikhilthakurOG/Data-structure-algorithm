#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    int data;
    struct Node *next;
};

struct Node *Head1 = NULL; // Global variable
struct Node *Head2 = NULL; // Global variable
struct Node *Head3 = NULL; // Global variable

// Function to create First Circular Linked List from an array
void Create1(int A[], int n)
{
    struct Node *temp, *last;
    Head1 = (struct Node *)malloc(sizeof(struct Node));
    Head1->data = A[0];
    Head1->next = Head1;
    last = Head1;

    for(int i = 1; i < n; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = A[i];
        temp->next = last->next;
        last->next = temp;
        last = temp;
    }
}

// Function to create Second Circular Linked List from an array
void Create2(int A[], int n)
{
    struct Node *temp, *last;
    Head2 = (struct Node *)malloc(sizeof(struct Node));
    Head2->data = A[0];
    Head2->next = Head2;
    last = Head2;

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
    }while (h != Head1);
    printf("\n");
}

// Function to Concatenate two Circular Linked List
void Concat(struct Node *first, struct Node *second)
{
    struct Node *p = first;
    struct Node *q = second;

    // Finding last node of first list
    while(p->next != first)
        p = p->next;
    
    // Finding last node of second list
    while(q->next != second)
        q = q->next;


    // Joining the list
    p->next = second;
    q->next = first;

    Head3 = first;
}

int main()
{
    int A[] = {50, 40, 10, 30, 20};
    int B[] = {1, 2, 3, 4, 5};

    Create1(A, 5);
    Create2(B, 5);

    Concat(Head1, Head2);
    printf("Third Circular Linked List: ");
    Display(Head3);
    printf("\n");

    return 0;
}
