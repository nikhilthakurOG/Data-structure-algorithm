#include <iostream>
using namespace std;

// Node Class Definition
class Node
{
    public:
        Node *lchild;
        int data;
        Node *rchild;
};

// Queue Class Definition
class Queue
{
    private:
        int size;
        int front;
        int rear;
        Node **Q;

    public:
        Queue(){ front = rear = -1; size = 10; Q = new Node*[size]; };
        Queue(int size){ front = rear = -1; this->size = size; Q = new Node*[this->size]; };
        
        bool isFull();
        bool isEmpty();
        
        void Enqueue(Node *x);
        Node * Dequeue();
        
        ~Queue();
};

// Destructor
Queue::~Queue()
{
    delete [] Q;
}

// function to Check if Queue is Full or not
bool Queue::isFull()
{
    if(rear == (size - 1))
        return true;
    return false;
}

// function to Check if Queue is Empty or not
bool Queue::isEmpty()
{
    if(front == rear)
        return true;
    return false;
}

// function to Insert in Queue
void Queue::Enqueue(Node *x)
{
    if(rear == (size - 1))
        cout << "Queue is Full" << endl;
    else
    {
        rear++;
        Q[rear] = x;
    }
}

// function to Delete from Queue
Node * Queue::Dequeue()
{
    Node *x = nullptr;

    if(front == rear)
        cout << "Queue is Empty" << endl;
    else
    {
        x = Q[front + 1];
        front++;
    }

    return x;
}
