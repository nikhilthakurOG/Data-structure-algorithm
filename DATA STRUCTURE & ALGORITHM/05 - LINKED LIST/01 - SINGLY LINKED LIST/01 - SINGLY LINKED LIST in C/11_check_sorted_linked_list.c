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
    printf("\n");
}

//  Function to Check if Linked List is Sorted or Not
int isSorted(struct Node *p)
{
    int x = -65536; //  minimum value for 4 byte integer

    while(p != NULL)
    {
        if(p->data < x)
            return 0;
        x = p->data;
        p = p->next;
    }
    return 1;
}

int main()
{
    int A[] = {10, 20, 3, 40, 50};
    
    Create(A, 5);

    if(isSorted(first))
        printf("Linked List is sorted\n");
    else
        printf("Linked List is not sorted\n");

    return 0;
}
