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
        Stack(){ Top = nullptr; }

        void Push(int x);
        int Pop();
        int Peek(int index);
        int isEmpty();
        int isFull();
        int StackTop();
        void Display();
};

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
    Stack stk;

    stk.Push(10);
    stk.Push(20);
    stk.Push(30);
    stk.Push(40);
    stk.Push(50);

    stk.Display();

    cout << "The Popped value is " << stk.Pop() << endl;

    cout << "Peek value is " << stk.Peek(3) << endl;

    if(stk.isEmpty())
        cout << "The Stack is Empty" << endl;
    else
        cout << "The Stack is not Empty" << endl;

    if(stk.isFull())
        cout << "The Stack is Full" << endl;
    else
        cout << "The Stack is not Full" << endl;

    cout << "Top Most value is " << stk.StackTop() << endl;

    stk.Display();

    return 0;
}
