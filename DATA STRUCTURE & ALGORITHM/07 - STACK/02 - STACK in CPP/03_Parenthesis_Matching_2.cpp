#include <iostream>
#include <cstring>
using namespace std;

// Stack class
class Stack
{
    private:
        int size;
        int top;
        char *S;

    public:
        Stack(int size);

        ~Stack();

        void Push(char x);
        char Pop();
        char Peek(int index);
        int isEmpty();
        int isFull();
        char StackTop();
        void Display();
};

// Constructor to Create Stack
Stack::Stack(int size)
{
    this->size = size;
    top = -1;
    S = new char[size];
}

// Destructor to free memory
Stack::~Stack()
{
    delete [] S;
}

// Function to Push the Element in Stack
void Stack::Push(char x)
{
    if(isFull())
        cout << "Stack Overflow\n";
    else
    {
        top++;
        S[top] = x;
    }
}

// Function to Pop the Element from Stack
char Stack::Pop()
{
    char x = -1;

    if(isEmpty())
        cout << "Stack is Empty\n";
    else
        x = S[top--];

    return x;
}

// Function to Peek the Element in Stack
char Stack::Peek(int index)
{
    char x = -1;

    if((top - (index + 1)) < 0 || top - (index + 1) == size)
        cout << "Invalid Index" << endl;
    x = S[(top - (index + 1))];

    return x;
}

// Function to Check Stack is Empty or not
int Stack::isEmpty()
{
    if(top == -1)
        return 1;
    else
        return 0;
}

// Function to Check Stack is Full or not
int Stack::isFull()
{
    if(top == (size - 1))
        return 1;
    else
        return 0;
}

// Function to Get top most value of Stack
char Stack::StackTop()
{
    if(!isEmpty())
        return S[top];
    return -1;
}

// Function to Display Stack
void Stack::Display()
{
    for(int i = top; i >= 0; i--)
        cout << S[i] << " ";
    cout << endl;
}

// Function to check if parenthesis are balanced
bool isBalanced(char *exp)
{
    // Create a Stack
    Stack stk((int)strlen(exp));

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
