#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    int data;
    struct Node *next;
};

struct Node *Top = NULL; // Global variable

// // Another Structure definition
// struct Node
// {
//     int data;
//     struct Node *next;
// }*Top = NULL; // Global variable

// Function to Push the Element in Stack
void Push(int x)
{
    struct Node *temp;
    temp = (struct Node *)malloc(sizeof(struct Node));

    if(temp == NULL)
        printf("Stack is Full\n");
    else
    {
        temp->data = x;
        temp->next = Top;
        Top = temp;
    }
}

// Function to Pop the Element from Stack
int Pop()
{
    struct Node *temp;
    int x = -1;

    if(Top == NULL)
        printf("Stack is Empty\n");
    else
    {
        temp = Top;
        Top = Top->next;
        x = temp->data;
        free(temp);
    }
    return x;
}

// Function to Peek the Element in Stack
int Peek(int index)
{
    struct Node *p = Top;

    for(int i = 0; p != NULL && i < (index - 1); i++);
        p = p->next;

    if(p != NULL)
        return p->data;
    else
        return -1;
}

// Function to Check Stack is Empty or not
int isEmpty()
{
    return Top ? 0 : 1;
}

// Function to Check Stack is Full or not
int isFull()
{
    struct Node *temp;
    temp = (struct Node *)malloc(sizeof(struct Node));

    int r = temp ? 1 : 0;
    free(temp);
    return r;
}

// Function to Get top most value of Stack
int StackTop()
{
    if(Top)
        return Top->data;
    return -1;
}

// Function to Display the Element of Stack
void Display()
{
    struct Node *p;
    p = Top;

    while(p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}


int main()
{
    Push(10);
    Push(20);
    Push(30);
    Push(40);
    Push(50);

    
    printf("The Popped Value is %d\n", Pop());
    
    printf("Peek Value is %d\n", Peek(3));
    
    if(isEmpty())
        printf("The Stack is Empty\n");
    else
        printf("The Stack is not Empty\n");

    if(isFull())
        printf("The Stack is Full\n");
    else
        printf("The Stack is not Full\n");

    printf("Top Most Value is: %d\n", StackTop());

    Display();

    return 0;
}
