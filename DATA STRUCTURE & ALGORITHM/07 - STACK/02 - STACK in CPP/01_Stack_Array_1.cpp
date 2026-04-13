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
        // Constructor to Create Stack
        Stack()
        {
            cout << "Enter the Size of Stack: ";
            cin >> size;
            top = -1;
            S = new int[size];
        }

        // Destructor to free memory
        ~Stack()
        {
            delete [] S;
        }

        void Push(int x);
        int Pop();
        int Peek(int index);
        bool isEmpty();
        bool isFull();
        int StackTop();
        void Display();

};


// Function to Push the Element in Stack
void Stack::Push(int x)
{
    if(top == size - 1)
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

    if(top == -1)
        cout << "Stack Underflow\n";
    else{
        x = S[top--];}
    return x;
}

// Function to Peek the Element in Stack
int Stack::Peek(int index)
{
    int x = -1;

    if((top - index + 1) < 0)
        cout << "Invalid Index\n";
    x = S[(top - index + 1)];

    return x;
}

// Function to Check Stack is Empty or not
bool Stack::isEmpty()
{
    if(top == -1)
        return true;
    else
        return false;
}

// Function to Check Stack is Full or not
bool Stack::isFull()
{
    if(top == (size - 1))
        return true;
    else
        return false;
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
    Stack st;

    st.Push(10);
    st.Push(20);
    st.Push(30);
    st.Push(40);
    st.Push(50);
    // st.Push(60);

    cout << "Deleted Value is " << st.Pop() << endl;

    cout << "Peek Value is " << st.Peek(3) << endl;

    if(st.isEmpty())
        cout << "The Stack is Empty\n";
    else
        cout << "The Stack is not Empty\n";

    if(st.isFull())
        cout << "The Stack is Full\n";
    else
        cout << "The Stack is not Full\n";

    cout << "Top Most Value is " << st.StackTop() << endl;

    st.Display();

    return 0;
}
