#include <iostream>
#include <cstring>
#include <stack>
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

// Constructor
Stack::Stack()
{
    Top = nullptr;
}

// Destructor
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

// Function to Check Operand
int isOperand(char x)
{
    if(x == '+' || x == '-' || x == '*' || x == '/')
        return 0;
    return 1;
}

// Function for Operations
int Operation(char op, int x, int y)
{
    if(op == '+'){ return (x + y); }
    else if(op == '-'){ return (x - y); }
    else if(op == '*'){ return (x * y); }
    else if(op == '/'){ return (x / y); }
    else if(op == '+'){ return (x + y); }
}

// Function to Evaluate the Postfix Expression (Method 1)
int postfixEvaluate(char *postfix)
{
    stack<int> stk;
    int x, y, result;

    for(int i = 0; postfix[i] != '\0'; i++)
    {
        if(isOperand(postfix[i]))
        {
            // int typecast would not work because of char so subtract '0'
            stk.push(postfix[i] - '0');
        }
        else
        {
            y = stk.top();
            stk.pop();
            x = stk.top();
            stk.pop();
            result = Operation(postfix[i], x, y);
            stk.push(result);
        }
    }

    result = stk.top();
    stk.pop();

    return result;
}

// Function to Evaluate the Postfix Expression (Method 2)
int Evaluate(char *postfix)
{
    Stack stk;
    int x, y, result;

    for(int i = 0; postfix[i] != '\0'; i++)
    {
        if(isOperand(postfix[i]))
        {
            // int typecast would not work because of char so subtract '0'
            stk.Push(postfix[i] - '0');
        }
        else
        {
            y = stk.Pop();
            x = stk.Pop();
            result = Operation(postfix[i], x, y);
            stk.Push(result);
        }
    }

    result = stk.Pop();

    return result;
}

int main()
{
    char postfix[] = "35*62/+4-";

    cout << "Postfix Expression: 35*62/+4-" << endl;

    cout << Evaluate(postfix) << endl;

    cout << postfixEvaluate(postfix) << endl;

    return 0;
}
