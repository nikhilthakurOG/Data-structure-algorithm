#include <stdio.h>
#include <stdlib.h>

// Queue Structure Definition
struct Queue
{
    int size;
    int front;
    int rear;
    int *Q;
};

// function to Create Queue
void Create(struct Queue *q, int size)
{
    q->size = size;
    q->front = q->rear = -1;
    q->Q = (int *)malloc(q->size * sizeof(int));
}

// function to Insert in Queue
void Enqueue(struct Queue *q, int x)
{
    if(q->rear == (q->size - 1))
        printf("Queue is Full\n");
    else
    {
        q->rear++;
        q->Q[q->rear] = x;
    }
}

// function to Delete from Queue
int Dequeue(struct Queue *q)
{
    int x = -1;

    if(q->front == q->rear)
        printf("Queue is Empty\n");
    else
    {
        x = q->Q[q->front+1];
        q->front++;
    }

    return x;
}

// function to Display the Queue
void Display(struct Queue q)
{
    for(int i = q.front+1; i <= q.rear; i++)
        printf("%d ", q.Q[i]);
    printf("\n");
}

int main()
{
    struct Queue q;

    Create(&q, 5);

    Enqueue(&q, 10);
    Enqueue(&q, 20);
    Enqueue(&q, 30);

    Display(q);

    printf("The Delete Value is %d\n", Dequeue(&q));

    Display(q);

    return 0;
}
