#include <stdio.h>
#include <stdlib.h>

//  Structure definition
struct Node
{
    int data;
    struct Node *next;
};

struct Node *first = NULL;  //  Global variable

// // Another way for Structure definition
// struct Node
// {
//     int data;
//     struct Node *next;
// }*first = NULL;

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

int main()
{
    int A[] = {3, 5, 7, 10, 15};

    Create(A, 5);

    Display(first);

    return 0;
}
