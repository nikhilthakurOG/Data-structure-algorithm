#include <stdio.h>
#include <stdlib.h>

// DEQueue Structure Definition
struct DEQueue
{
    int size;
    int front;
    int rear;
    int *Q;
};

// function to Create DEQueue
void CreateDEQ(struct DEQueue *q, int size)
{
    q->size = size;
    q->front = q->rear = -1;
    q->Q = (int *)malloc(q->size * sizeof(int));
}

// function to Insert in DEQueue using front
void EnqueueFront(struct DEQueue *q, int x)
{
    if(q->front == -1)
        printf("DEQueue is Full\n");
    else
    {
        q->Q[q->front] = x;
        q->front--;
    }
}

// function to Insert in DEQueue using rear
void EnqueueRear(struct DEQueue *q, int x)
{
    if(q->rear == (q->size - 1))
        printf("DEQueue is Full\n");
    else
    {
        q->rear++;
        q->Q[q->rear] = x;
    }
}

// function to Delete from DEQueue using front
int DequeueFront(struct DEQueue *q)
{
    int x = -1;

    if(q->front == q->rear)
        printf("DEQueue is Empty\n");
    else
    {
        x = q->Q[q->front];
        q->front++;
    }

    return x;
}

// function to Delete from DEQueue using rear
int DequeueRear(struct DEQueue *q)
{
    int x = -1;

    if(q->rear == -1)
        printf("DEQueue is Empty\n");
    else
    {
        x = q->Q[q->rear];
        q->rear--;
    }

    return x;
}

// function to Display the DEQueue
void Display(struct DEQueue q)
{
    for(int i = (q.front + 1); i <= q.rear; i++)
    {
        printf("%d ", q.Q[i]);
        if(i < q.rear)
            printf("<-");
    }
    printf("\n");
}

int main()
{
    int A[] = {1, 3, 5, 7, 9};
    int B[] = {2, 4, 6, 8};

    // Array A
    struct DEQueue deq;
    
    CreateDEQ(&deq, sizeof(A) / sizeof(A[0]));

    // Enqueue using rear
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        EnqueueRear(&deq, A[i]);
        
    // Display
    Display(deq);
    
    // Overflow
    EnqueueRear(&deq, 11);

    // Dequeue
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        DequeueFront(&deq);

    // Underflow
    DequeueFront(&deq);
    printf("\n");

    // Array B
    // Enqueue using front
    for(int i = 0; i < sizeof(B) / sizeof(B[0]); i++)
        EnqueueFront(&deq, B[i]);
        
    // Display
    Display(deq);
    
    // Overflow
    EnqueueFront(&deq, 10);

    // Dequeue
    for(int i = 0; i < sizeof(B) / sizeof(B[0]); i++)
        DequeueRear(&deq);

    // Display
    Display(deq);

    // Underflow
    DequeueRear(&deq);
    DequeueRear(&deq);
    printf("\n");

    return 0;
}
