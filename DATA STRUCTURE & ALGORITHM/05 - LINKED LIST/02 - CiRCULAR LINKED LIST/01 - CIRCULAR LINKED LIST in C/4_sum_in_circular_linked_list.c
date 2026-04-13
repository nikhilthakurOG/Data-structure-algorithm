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

// Function to get Sum of all elements in a Circular Linked List
int Sum(struct Node *h)
{
    int total = 0;
    do
    {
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
    
    printf("Total of Circular Linked List is %d\n", Sum(Head));

    return 0;
}
