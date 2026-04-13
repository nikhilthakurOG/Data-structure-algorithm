#include <iostream>
#include <cstring>
using namespace std;

// Node class
class Node
{
    public:
        char data;
        Node *next;
};

// Stack class
class Stack
{
    private:
        Node *Top;

    public:
        Stack();
        ~Stack();

        void Push(char x);
        char Pop();
        char Peek(int index);
        int isEmpty();
        int isFull();
        char StackTop();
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
void Stack::Push(char x)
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

// Function to Pop the Element from Stack
char Stack::Pop()
{
    char x = -1;

    if(Top == nullptr)
        cout << "Stack is Empty\n";
    else
    {
        Node *temp = Top;
        x = temp->data;
        Top = Top->next;
        delete temp;
    }

    return x;
}

// Function to Peek the Element in Stack
char Stack::Peek(int index)
{
    if(isEmpty())
        return -1;
    else
    {
        Node *p = Top;

        for(int i = 0; p != nullptr && i < (index - 1); i++)
            p = p->next;
        if(p != nullptr)
            return p->data;
        return -1;
    }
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
    
    int result = temp ? 1 : 0;
    delete temp;

    return result;
}

// Function to Get top most value of Stack
char Stack::StackTop()
{
    if(Top)
        return Top->data;
    return -1;
}

// Function to check if parenthesis are balanced
bool isBalanced(char *exp)
{
    // Create a Stack
    Stack stk;

    // Process expression
    for(int i = 0; i < strlen(exp); i++)
    {
        if(exp[i] == '(')
            stk.Push(exp[i]);
        else if(exp[i] == ')')
        {
            if(stk.isEmpty())
                return -false;
            stk.Pop();
        }       
    }

    return stk.isEmpty() ?true: false;
}

int main()
{
    char E[] = "((a+b)*(c-d))";
    cout << isBalanced(E) << endl;

    char F[] = "((a+b)*(c-d)))";
    cout << isBalanced(F) << endl;

    char G[] = "(((a+b)*(c-d))";
    cout << isBalanced(G) << endl;

    return 0;
}
