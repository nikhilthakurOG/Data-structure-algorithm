#include <iostream>
using namespace std;

// Node Structure
class Node
{
    public:
        int data;
        Node *next;
};

// Queue Class Definition
class Queue
{
    private:
        Node *front;
        Node *rear;

    public:
        Queue();
        ~Queue();

        bool isEmpty();

        void Enqueue(int x);
        int Dequeue();
        void Display();
};

// Constructor
Queue::Queue()
{
    front = nullptr;
    rear = nullptr;
}

// Destructor
Queue::~Queue()
{
    Node *p = front;

    while(front)
    {
        front = front->next;
        delete p;
        p = front;
    }
}

// function to Check if Queue is Empty or not
bool Queue::isEmpty()
{
    if(front == nullptr)
        return true;
    return false;
}

// function to Insert in Queue
void Queue::Enqueue(int x)
{
    Node *temp = new Node;

    if(temp == nullptr)
        cout << "Queue is Full" << endl;
    else
    {
        temp->data = x;
        temp->next = nullptr;
        if(front == nullptr)
        {
            front = temp;
            rear = temp;
        }
        else
        {
            rear->next = temp;
            rear = temp;
        }
    }
}

// function to Delete from Queue
int Queue::Dequeue()
{
    int x = -1;

    if(isEmpty())
        printf("Queue is Empty\n");
    else
    {
        Node *temp = front;
        x = front->data;
        front = front->next;
        delete temp;
    }

    return x;
}

// function to Display the Queue
void Queue::Display()
{
    struct Node *p = front;

    while(p)
    {
        cout << p->data << flush;
        p = p->next;
        if(p != nullptr)
            cout << "<-" << flush;
    }
    cout << endl;
}

int main()
{
    int A[] = {1, 3, 5, 7, 9};

    Queue q;

    // Enqueue
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        q.Enqueue(A[i]);

    // Display
    q.Display();
    
    // Dequeue
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        q.Dequeue();

    // Underflow
    q.Dequeue();

    return 0;
}
