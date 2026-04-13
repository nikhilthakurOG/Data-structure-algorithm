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

//  Recursive Function to Count the Length of Linked List
int RCount(struct Node *p)
{
    if(p != NULL)
        return RCount(p->next) + 1;
    else
        return 0;
}

int main()
{
    int A[] = {3, 5, 7, 10, 15, 8, 12, 20};

    Create(A, 8);
    Display(first);

    printf("Length of Linked List is: %d\n", Count(first));
    printf("Length of Linked List with Recursive Function is: %d\n", RCount(first));

    return 0;
}
