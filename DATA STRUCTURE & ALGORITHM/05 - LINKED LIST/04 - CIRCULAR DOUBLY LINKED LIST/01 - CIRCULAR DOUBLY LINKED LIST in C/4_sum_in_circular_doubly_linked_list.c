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

// Function to get Sum of all elements in Circular Doubly Linked List
int Sum(struct Node *h)
{
    int total = 0;
    do{
        total += h->data;
        h = h->next;
    } while (h != Head);

    return total;
}

int main()
{
    int A[] = {2, 3, 4, 5, 6};

    Create(A, 5);
    Display(Head);
    
    printf("Total of Circular Doubly Linked List is %d\n", Sum(Head));

    return 0;
}
