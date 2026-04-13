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

//  Function to Get Maximum of Linked List
int Max(struct Node *p)
{
    int max = -32767;
    while(p)
    {
        if(p->data > max)
            max = p->data;
        p = p->next;
    }
    return max;
}

//  Recursive Function to Get Maximum of Linked List
int RMax(struct Node *p)
{
    int max = -32767;
    int x = 0;
    if(p == 0)
        return max;
    x = RMax(p->next);
    if(x > p->data)
        return x;
    else
        return p->data;
}

//  Function to Get Minimum of Linked List
int Min(struct Node *p)
{
    int min = 32767;
    while(p)
    {
        if(p->data < min)
            min = p->data;
        p = p->next;
    }
    return min;
}

//  Recursive Function to Get Minimum of Linked List
int RMin(struct Node *p)
{
    int min = 32767;
    int x = 0;
    if(p == 0)
        return min;
    x = RMin(p->next);
    if(x < p->data)
        return x;
    else
        return p->data;
}

int main()
{
    int A[] = {3, 5, 7, 10, 16, 8, 12, 2};

    Create(A, 8);
    Display(first);

    printf("\n");
    printf("Max of Linked List is: %d\n", Max(first));
    printf("Max of Linked List with Recursive Function is: %d\n", RMax(first));

    printf("\n");
    printf("Min of Linked List is: %d\n", Min(first));
    printf("Min of Linked List with Recursive Function is: %d\n", RMin(first));

    return 0;
}
