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

//  Function to Get Sum of All Elements in Linked List
int Sum(struct Node *p)
{
    int total = 0;
    while(p)
    {
        total += p->data;
        p = p->next;
    }
    return total;
}

//  Recursive Function to Get Sum of All Elements in Linked List
int RSum(struct Node *p)
{
    if(p != NULL)
        return RSum(p->next) + p->data;
    else
        return 0;
}

int main()
{
    int A[] = {3, 5, 7, 10, 15, 8, 12, 20};

    Create(A, 8);
    Display(first);

    printf("\n");
    printf("Total of Linked List is: %d\n", Sum(first));
    printf("Total of Linked List with Recursive Function is: %d\n", RSum(first));

    return 0;
}
