#include <iostream>
using namespace std;

// Stack Structure definition
class Stack
{
    private:
        int size;
        int top;
        int *S;
    
    public:
        Stack(int size);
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
Stack::Stack(int size)
{
    this->size = size;
    top = -1;
    S = new int[size];
}

// Destructor to free memory
Stack::~Stack()
{
    delete [] S;
}
       
// Function to Push the Element in Stack
void Stack::Push(int x)
{
    if(isFull())
        cout << "Stack Overflow\n";
    else
    {
        top++;
        S[top] = x;
    }
}

// Function to Pop the Element in Stack
int Stack::Pop()
{
    int x = -1;

    if(isEmpty())
        cout << "Stack Underflow" << endl;
    else{
        x = S[top--];}
    return x;
}

// Function to Peek the Element in Stack
int Stack::Peek(int index)
{
    int x = -1;

    if((top - index + 1) < 0 || (top - index + 1) == size)
        cout << "Invalid Index" << endl;
    x = S[(top - index + 1)];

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
int Stack::StackTop()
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

int main()
{
    int A[] = {1, 3, 5, 7, 9};

    Stack stk(sizeof(A) / sizeof(A[0]));

    // Populate Stack with Array Elements
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
        stk.Push(A[i]);
    stk.Push(11);

    cout << "The Stack is Full " << stk.isFull() << endl;

    // Display Stack
    cout << "Stack:" << flush;
    stk.Display();

    // Peek
    cout << "Peek Value at 0th: " << stk.Peek(0) << endl;
    cout << "Peek Value at 3rd: " << stk.Peek(3) << endl;
    cout << "Peek Value at 10th: " << stk.Peek(10) << endl;
    
    // Top element
    cout << "Top Most Value is " << stk.StackTop() << endl;

    // Pop out elements from stack
    cout << "Popped out elements: " << flush;
    for(int i = 0; i < sizeof(A) / sizeof(A[0]); i++)
    {
        cout << stk.Pop() << "," << flush;
    }
    cout << endl;
    stk.Pop();

    cout << "Stack Empty " << stk.isEmpty() << endl;

    return 0;
}
