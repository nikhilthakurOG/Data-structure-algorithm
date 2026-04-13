#include <iostream>
using namespace std;

// DEQueue Class Definition
class DEQueue
{
    private:
        int size;
        int front;
        int rear;
        int *Q;

    public:
        DEQueue(int size);
        ~DEQueue();

        bool isFull();
        bool isEmpty();

        void EnqueueFront(int x);
        void EnqueueRear(int x);
        int DequeueFront();
        int DequeueRear();
        void Display();
};

// Constructor
DEQueue::DEQueue(int size)
{
    this->size = size;
    front = -1;
    rear = -1;
    Q = new int[size];
}

// Destructor
DEQueue::~DEQueue()
{
    delete [] Q;
}

// function to Check if DEQueue is Full or not
bool DEQueue::isFull()
{
    if(rear == (size - 1))
        return true;
    return false;
}

// function to Check if DEQueue is Empty or not
bool DEQueue::isEmpty()
{
    if(front == rear)
        return true;
    return false;
}

// function to Insert in DEQueue using front
void DEQueue::EnqueueFront(int x)
{
    if(front == -1)
        cout << "DEQueue is Full" << endl;
    else
    {
        Q[front] = x;
        front--;
    }
}

// function to Insert in DEQueue using rear
void DEQueue::EnqueueRear(int x)
{
    if(isFull())
        cout << "DEQueue is Full" << endl;
    else
    {
        rear++;
        Q[rear] = x;
    }
}

// function to Delete from DEQueue using front
int DEQueue::DequeueFront()
{
    int x = -1;

    if(isEmpty())
        cout << "DEQueue is Empty" << endl;
    else
    {
        x = Q[front];
        front++;
    }

    return x;
}

// function to Delete from DEQueue using rear
int DEQueue::DequeueRear()
{
    int x = -1;

    if(rear == -1)
        cout << "DEQueue is Empty" << endl;
    else
    {
        x = Q[rear];
        rear--;
    }

    return x;
}

// function to Display the DEQueue
void DEQueue::Display()
{
    for(int i = (front + 1); i <= rear; i++)
    {
        cout << Q[i] << flush;
        if(i < rear)
            cout << "<-" << flush;
    }
    cout << endl;
}

int main()
{
    int A[] = {1, 3, 5, 7, 9};
    int B[] = {2, 4, 6, 8};

    // Array A
    DEQueue deq(sizeof(A) / sizeof(A[0]));

    // Enqueue using rear
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        deq.EnqueueRear(A[i]);
        
    // Display
    deq.Display();
    
    // Overflow
    deq.EnqueueRear(11);

    // Dequeue
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        deq.DequeueFront();

    // Underflow
    deq.DequeueFront();
    cout << endl;

    // Array B
    // Enqueue using front
    for(int i = 0; i < sizeof(B) / sizeof(B[0]); i++)
        deq.EnqueueFront(B[i]);
        
    // Display
    deq.Display();
    
    // Overflow
    deq.EnqueueFront(10);

    // Dequeue
    for(int i = 0; i < sizeof(B) / sizeof(B[0]); i++)
        deq.DequeueRear();

    // Display
    deq.Display();

    // Underflow
    deq.DequeueRear();
    deq.DequeueRear();
    cout << endl;

    return 0;
}
