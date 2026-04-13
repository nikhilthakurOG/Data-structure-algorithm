#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    int data;
    struct Node *next;
};

struct Node *first = NULL;   // Global variable

// Function to create a Linked List from an array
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

// Checking LOOP in Linked list
int isLoop(struct Node *f)
{
    struct Node *p, *q;
    p = q = f;

    do
    {
        p = p->next;
        q = q->next;
        q = q?q->next:q;
    }while(p && q && p != q);

    if(p == q)
        return 1;
    else
        return 0;
}

int main()
{
    // temporary pointers
    struct Node *t1, *t2;

    int A[] = {10, 20, 30, 40, 50};
    Create(A, 5);

    t1 = first->next->next;
    t2 = first->next->next->next->next;
    t2->next = t1;

    if(isLoop(first))
        printf("There is a Loop in Linked List\n");
    else
        printf("There is no Loop and Linked List is linear\n");

    return 0;
}
