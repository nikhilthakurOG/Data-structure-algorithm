#include <stdio.h>
#include <stdlib.h>

// Node Structure
struct Node
{
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

// // or Node Structure
// struct Node
// {
//     int data;
//     struct Node *next;

// }*front = NULL, *rear = NULL;

// function to Insert in Queue
void Enqueue(int x)
{
    struct Node *temp;
    temp = (struct Node *)malloc(sizeof(struct Node));
    if(temp == NULL)
        printf("Queue is Full\n");
    else
    {
        temp->data = x;
        temp->next = NULL;
        if(front == NULL)
            front = rear = temp;
        else
        {
            rear->next = temp;
            rear = temp;
        }
    }
}

// function to Delete from Queue
int Dequeue()
{
    int x = -1;

    if(front == NULL)
        printf("Queue is Empty\n");
    else
    {
        struct Node *temp = front;
        x = front->data;
        front = front->next;
        free(temp);
    }

    return x;
}

// function to Display the Queue
void Display()
{
    struct Node *p = front;

    while(p)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

int main()
{
    Enqueue(10);
    Enqueue(20);
    Enqueue(30);
    Enqueue(40);
    Enqueue(50);

    Display();

    printf("The Delete value is %d\n", Dequeue());

    Display();

    return 0;
}
