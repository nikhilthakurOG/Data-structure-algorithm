#include <iostream>
using namespace std;

// Circular Queue Class Definition
class CircularQueue
{
    private:
        int size;
        int front;
        int rear;
        int *Q;

    public:
        CircularQueue(int size);
        ~CircularQueue();

        bool isFull();
        bool isEmpty();

        void Enqueue(int x);
        int Dequeue();
        void Display();
};

// Constructor
CircularQueue::CircularQueue(int size)
{
    this->size = size;
    front = 0;
    rear = 0;
    Q = new int[this->size];
}

// Destructor
CircularQueue::~CircularQueue()
{
    delete [] Q;
}

// function to Check if CircularQueue is Full or not
bool CircularQueue::isFull()
{
    if((rear + 1) % size == front)
        return true;
    return false;
}

// function to Check if CircularQueue is Empty or not
bool CircularQueue::isEmpty()
{
    if(front == rear)
        return true;
    return false;
}

// function to Insert in CircularQueue
void CircularQueue::Enqueue(int x)
{
    if(isFull())
        cout << "Circular Queue is Full" << endl;
    else
    {
        rear = (rear + 1) % size;
        Q[rear] = x;
    }
}

// function to Delete from CircularQueue
int CircularQueue::Dequeue()
{
    int x = -1;

    if(isEmpty())
        cout << "Circular Queue is Empty" << endl;
    else
    {
        front = (front + 1) % size;
        x = Q[front];
    }

    return x;
}

// function to Display the CircularQueue
void CircularQueue::Display()
{
    int i = front + 1;

    do
    {
        cout << Q[i] << flush;
        if(i < rear)
            cout << "<-" << flush;
        i = (i + 1) % size;
    } while (i != (rear + 1) % size);

    cout << endl;
}

int main()
{
    int A[] = {1, 3, 5, 7, 9};

    CircularQueue cq(sizeof(A) / sizeof(A[0]));

    // Enqueue
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        cq.Enqueue(A[i]);

    // Display
    cq.Display();

    // Overflow
    cq.Enqueue(10);

    // Dequeue
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        cq.Dequeue();

    // Underflow
    cq.Dequeue();

    return 0;
}
