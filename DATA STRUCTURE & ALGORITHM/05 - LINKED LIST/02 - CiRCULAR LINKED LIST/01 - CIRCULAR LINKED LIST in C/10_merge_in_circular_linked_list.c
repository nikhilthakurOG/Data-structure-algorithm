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
    struct Node *head=h;
    if(h == NULL) return;

    do
    {
        printf("%d ", h->data);
        h = h->next;
    }while(h != head);
    printf("\n");
}

// Function to Merge two Circular Linked List
struct Node *Merge(struct Node *first, struct Node *second)
{
    struct Node *p = first, *q = second;
    struct Node *head3 = NULL, *last;

    // Break the circular link temporarily
    while(p->next != first)
        p = p->next;
    p->next = NULL;

    while(q->next != second)
        q = q->next;
    q->next = NULL;

    // Reset p, q to Heads
    p = first;
    q = second;

    // Merge like Sorted Linked List
    if(p->data < q->data)
    {
        head3 = last = p;
        p = p->next;
    }
    else
    {
        head3 = last = q;
        q = q->next;
    }
    last->next = NULL;

    while(p && q)
    {
        if(p->data < q->data)
        {
            last->next = p;
            last = p;
            p = p->next;
        }
        else
        {
            last->next = q;
            last = q;
            q = q->next;
        }
    }

    if(p) last->next = p;
    if(q) last->next = q;

    // Make Circular again
    while(last->next != NULL)
        last = last->next;
    last->next = head3;

    return head3;
}

int main()
{
    int A[] = {10, 20, 30, 40, 50};
    int B[] = {5, 15, 25, 35, 45};
    
    Create1(A, 5);
    Create2(B, 5);

    Head3 = Merge(Head1, Head2);
    printf("Merged Circular Linked List: ");
    Display(Head3);

    return 0;
}
