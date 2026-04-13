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

//  Function to Count the Length of Linked List
int Count(struct Node *p)
{
    int length = 0;
    while(p)
    {
        length++;
        p = p->next;
    }
    return length;
}

//  Function to Insert in a Linked List
void Insert(struct Node *p, int index, int x)
{
    struct Node *temp;

    //AChecking Validity of Index
    if(index < 0 || index > Count(p))
        return;
    temp = (struct Node *)malloc(sizeof(struct Node));
    temp->data = x;
    
    if(index == 0)
    {
        temp->next = first;
        first = temp;
    }
    else
    {
        for(int i = 0; i < index - 1; i++)
            p = p->next;
        temp->next = p->next;
        p->next = temp;
    }
}

int main()
{
    int A[] = {3, 5, 7};
    
    Create(A, 3);
    Display(first);
    printf("\n");
    
    Insert(first, 0, 10);
    Display(first);
    printf("\n");

    Insert(first, 3, 16);
    Display(first);
    printf("\n");

    return 0;
}
