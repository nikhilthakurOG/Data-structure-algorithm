// Node Structure definition
struct Node
{
    struct Node *lchild;
    int data;
    struct Node *rchild;
};

// Queue Structure definition
struct Queue
{
    int size;
    int front;
    int rear;
    struct Node **Q;
};

// function to Create Queue
void Create(struct Queue *q, int size)
{
    q->size = size;
    q->front = q->rear = 0;
    q->Q = (struct Node **)malloc(q->size * sizeof(struct Node *));
}

// function to Insert in Queue
void Enqueue(struct Queue *q, struct Node *x)
{
    if((q->rear + 1) % q->size == q->front)
        printf("Queue is Full\n");
    else
    {
        q->rear = (q->rear + 1) % q->size;
        q->Q[q->rear] = x;
    }
}

// function to Delete from Queue
struct Node * Dequeue(struct Queue *q)
{
    struct Node *x = NULL;

    if(q->front == q->rear)
        printf("Queue is Empty\n");
    else
    {
        q->front = (q->front + 1) % q->size;
        x = q->Q[q->front];
    }

    return x;
}

// function to check if Queue is Empty or not
int isEmpty(struct Queue q)
{
    return q.front == q.rear;
}
