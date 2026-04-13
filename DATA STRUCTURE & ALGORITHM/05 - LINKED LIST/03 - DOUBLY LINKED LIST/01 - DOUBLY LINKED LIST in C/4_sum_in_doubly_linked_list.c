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

// Function to get Sum of all elements in a Doubly Linked List
int Sum(struct Node *p)
{
    int total = 0 ;
    while(p)
    {
        total += p->data;
        p = p ->next;
    }
    return total;
}

int main()
{
    int A[] = {10, 20, 30, 40, 50};

    Create(A, 5);
    Display(first);
    printf("\n");

    printf("Total of Doubly Linked List is: %d\n", Sum(first));

    return 0;
}
