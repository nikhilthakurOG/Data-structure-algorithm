#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    int data;
    struct Node *next;
};

struct Node *first = NULL;   // Global variable
struct Node *second = NULL; // Global variable
struct Node *third = NULL; // Global variable

// Function to create a First Linked List from an array
void Create1(int A[], int n)
{
    struct Node *temp, *last;
    first = (struct Node *)malloc(sizeof(struct Node));
    first->data = A[0];
    first->next = NULL;
    last = first;

    for(int i = 1; i < n; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = A[i];
        temp->next = NULL;
        last->next = temp;
        last = temp;
    }
}

// Function to create a Second Linked List from an array
void Create2(int A[], int n)
{
    struct Node *temp, *last;
    second = (struct Node *)malloc(sizeof(struct Node));
    second->data = A[0];
    second->next = NULL;
    last = second;

    for(int i = 1; i < n; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = A[i];
        temp->next = NULL;
        last->next = temp;
        last = temp;
    }
}

// Function to Display Linked List
void Display(struct Node *p)
{
    while(p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

// Function to Concatenate two Linked List
void Concat(struct Node *p, struct Node *q)
{
    third = p;
    
    while(p->next != NULL)
        p = p->next;
    p->next = q;
}
 
int main()
{
    int A[] = {50, 40, 10, 30, 20};
    int B[] = {1, 2, 3, 4, 5};
    
    Create1(A, 5);
    Create2(B, 5);

    printf("First Linked List: ");
    Display(first);
    printf("\n");
    
    printf("Second Linked List: ");
    Display(second);
    printf("\n");

    Concat(first, second);
    printf("Third Linked List: ");
    Display(third);
    printf("\n");

    return 0;
}
