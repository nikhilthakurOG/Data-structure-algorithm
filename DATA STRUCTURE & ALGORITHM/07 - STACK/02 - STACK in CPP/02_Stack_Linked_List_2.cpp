#include <iostream>
using namespace std;

// Node definition
class Node
{
    public:
        int data;
        Node *next;
};

// Stack definition
class Stack
{
    private:
        Node *Top;
    
    public:
        Stack();
        ~Stack();

        void Push(int x);
        int Pop();
        int Peek(int index);
        int isEmpty();
        int isFull();
        int StackTop();
        void Display();
};

// Constructor to Create Stack
Stack::Stack()
{
    Top = nullptr;
}

// Destructor to free memory
Stack::~Stack()
{
    Node *p = Top;

    while(Top)
    {
        Top = Top->next;
        delete p;
        p = Top;
    }
}

// Function to Push the Element in Stack
void Stack::Push(int x)
{
    Node *temp = new Node;

    if(temp == nullptr)
        cout << "Stack is Full" << endl;
    else
    {
        temp->data = x;
        temp->next = Top;
        Top = temp;
    }
}

// Function to Pop the Element in Stack
int Stack::Pop()
{
    int x = -1;
    
    if(Top == nullptr)
        cout << "Stack is Empty" << endl;
    else
    {
        x = Top->data;
        Node *temp = Top;
        Top = Top->next;
        delete temp;
    }
    return x;
}

// Function to Peek the Element in Stack
int Stack::Peek(int index)
{
    if(isEmpty())
        return -1;
    
    Node *p = Top;

    for(int i = 0; p != nullptr && i < (index - 1); i++);
        p = p->next;
    
    if(p != nullptr)
        return p->data;
    else
        return -1;
}

// Function to Check Stack is Empty or not
int Stack::isEmpty()
{
    return Top ? 0 : 1;
}

// Function to Check Stack is Full or not
int Stack::isFull()
{
    Node *temp = new Node;

    int r = temp ? 1 : 0;
    delete temp;
    return r;
}

// Function to Get top most value of Stack
int Stack::StackTop()
{
    if(Top)
        return Top->data;
    return -1;
}

// Function to Display the Element of Stack
void Stack::Display()
{
    Node *p = Top;

    while(p != nullptr)
    {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

int main()
{
    int A[] = {1, 3, 5, 7, 9};

    Stack stk;

    // Populate Stack
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        stk.Push(A[i]);

    // Peek
    cout << "Peek Value at 3rd: " << stk.Peek(3) << endl;
    cout << "Peek Value at 10th: " << stk.Peek(10) << endl;

    // Top element
    cout << "Top Most Value is " << stk.StackTop() << endl;

    cout << "The Stack is Full " << stk.isFull() << endl;
    cout << "Stack Empty " << stk.isEmpty() << endl;

    // Display Stack
    cout << "Stack:" << flush;
    stk.Display();

    // Pop out elements from stack
    cout << "Popped out elements: " << flush;
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
    {
        cout << stk.Pop() << "," << flush;
    }
    cout << endl;
    
    // Underflow
    cout << stk.Pop() << endl;

    return 0;
}
