#include <iostream>
using namespace std;

// Queue Class Definition
class Queue
{
    private:
        int size;
        int front;
        int rear;
        int *Q;

    public:
        Queue(int size);
        ~Queue();

        bool isFull();
        bool isEmpty();

        void Enqueue(int x);
        int Dequeue();
        void Display();
};

// Constructor
Queue::Queue(int size)
{
    this->size = size;
    front = -1;
    rear = -1;
    Q = new int[this->size];
}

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
void Queue::Enqueue(int x)
{
    if(isFull())
        cout << "Queue is Full" << endl;
    else
    {
        rear++;
        Q[rear] = x;
    }
}

// function to Delete from Queue
int Queue::Dequeue()
{
    int x = -1;

    if(isEmpty())
        cout << "Queue is Empty" << endl;
    else
    {
        x = Q[front+1];
        front++;
    }

    return x;
}

// function to Display the Queue
void Queue::Display()
{
    for(int i = front+1; i <= rear; i++)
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

    Queue q(sizeof(A) / sizeof(A[0]));

    // Enqueue
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        q.Enqueue(A[i]);

    // Display
    q.Display();

    // Overflow
    q.Enqueue(10);

    // Dequeue
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        q.Dequeue();

    // Underflow
    q.Dequeue();

    return 0;
}
