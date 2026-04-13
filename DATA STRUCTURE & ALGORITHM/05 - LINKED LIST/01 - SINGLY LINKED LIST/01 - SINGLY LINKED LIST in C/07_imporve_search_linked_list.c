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

//  Improving Linear Search with Move to Head or Move to Front Approach
//  Improved Function to Search element in Linked List
struct Node* LSearch(struct Node *p, int key)
{
    struct Node *q = NULL;
    while(p != NULL)
    {
        if(key == p->data)
        {
            q->next = p->next;
            p->next = first;
            first = p;
            return p;
        }
        q = p;
        p = p->next;
    }
    return NULL;
}

int main()
{
    struct Node *temp1;
    struct Node *temp2;
    int A[] = {3, 5, 7, 10, 16, 8, 12, 20};

    Create(A, 8);
    Display(first);

    printf("\n");
    
    temp1 = LSearch(first, 5);
    if(temp1)
        printf("Key %d is found at %d address\n", temp1->data, temp1);
    else
        printf("Key not found\n");
    
    Display(first);

    return 0;
}
