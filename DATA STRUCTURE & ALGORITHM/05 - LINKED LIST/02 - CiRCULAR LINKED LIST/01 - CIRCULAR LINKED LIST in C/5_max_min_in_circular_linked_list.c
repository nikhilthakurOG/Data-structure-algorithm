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

// Function to get Maximum of Circular Linked List
int Max(struct Node *h)
{
    int max = -32767;
    do
    {
        if(h->data > max)
            max = h->data;
        h = h->next;    

    } while (h != Head);

    return max;
}

// Function to get Minimum of Circular Linked List
int Min(struct Node *h)
{
    int min = 32767;
    do
    {
        if(h->data < min)
            min = h->data;
        h = h->next;    

    } while (h != Head);

    return min;
}

int main()
{
    int A[] = {2, 3, 4, 5, 6};

    Create(A, 5);
    Display(Head);
    
    printf("Maximum of Circular Linked List is %d\n", Max(Head));
    printf("\n");
    printf("Minimum of Circular Linked List is %d\n", Min(Head));

    return 0;
}
