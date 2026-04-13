#include <stdio.h>
#include <stdlib.h>

//  Structure definition
struct Node
{
    int data;
    struct Node *next;
};

struct Node *first = NULL;  //  Global variable

//  Function to Create a Linked List from an Array
void Create(int A[], int n)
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

//  Function to Display Linked List
void Display(struct Node *p)
{
    while(p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
}

//  Function to Insert in a Sorted Linked List with only 3 pointers
void SortedInsert(struct Node *p, int x)
{
    struct Node *temp, *q = NULL;
    temp = (struct Node *)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = NULL;

    if(first == NULL)
        first = temp;
    else
    {
        while(p && p->data < x)
        {
            q = p;
            p = p->next;
        }
        if(p == first)
        {
            temp->next = first;
            first = temp;
        }
        else
        {
            temp->next = q->next;
            q->next = temp;
        }
    }
}

//  Function to Insert in a Sorted Linked List with only 2 pointers
void SortedInsert2(struct Node *p, int x)
{
    struct Node *temp;
    temp = (struct Node *)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = NULL;

    if(first == NULL)
        first = temp;
    else
    {
        while(p && p->next->data < x)
            p = p->next;
        if(p == first)
        {
            temp->next = first;
            first = temp;
        }
        else
        {
            temp->next = p->next;
            p->next = temp;
        }
    }
}

int main()
{
    int A[] = {10, 20, 30, 40, 50};
    
    Create(A, 5);
    Display(first);
    printf("\n");
    
    SortedInsert(first, 35);
    Display(first);
    printf("\n");

    SortedInsert2(first, 5);
    Display(first);
    printf("\n");

    return 0;
}
