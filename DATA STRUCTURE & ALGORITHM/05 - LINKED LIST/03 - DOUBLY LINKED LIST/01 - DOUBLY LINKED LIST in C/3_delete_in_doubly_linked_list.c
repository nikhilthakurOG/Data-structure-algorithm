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

// Function to get the Length of Doubly Linked List
int Length(struct Node *p)
{
    int len = 0;

    while(p)
    {
        len++;
        p = p->next;
    }
    return len;
}

// Function to Delete in Doubly Linked List
int Delete(struct Node *p, int index)
{
    int x;

    if(index < 1 || index > Length(p))
        return -1;
    if(index == 1)
    {
        first = first->next;
        if(first)
            first->prev = NULL;
        x = p->data;
        free(p);
    }
    else
    {
        for(int i = 0; i < index - 1; i++)
            p = p->next;
        p->prev->next = p->next;
        if(p->next)
            p->next->prev = p->prev;
        x = p->data;
        free(p);
    }
    return x;
}

int main()
{
    int A[] = {1, 3, 4, 3, 2};

    Create(A, 5);
    Display(first);
    printf("\n");

    Delete(first, 3);
    Display(first);
    printf("\n");

    return 0;
}
