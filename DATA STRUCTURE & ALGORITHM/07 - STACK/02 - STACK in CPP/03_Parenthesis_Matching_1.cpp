#include <iostream>
#include <string>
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
        Stack(){ Top = nullptr; }

        ~Stack()
        {
            while(!isEmpty())
                Pop();
        }

        void Push(char x);
        char Pop();
        bool isEmpty();
        bool isBalanced(const string &exp);
};


// Function to Push the Element in Stack
void Stack::Push(char x)
{
    Node *temp = new(nothrow) Node;     // nothrow means if allocation fails then assign temp to nullptr

    if(temp == nullptr)
        cout << "Stack is Full\n";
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

// Function to Check Stack is Empty or not
bool Stack::isEmpty()
{
    return Top ? false : true;
}

// Function to check if parenthesis are balanced
bool Stack::isBalanced(const string &exp)
{
    Stack st;

    for(char ch : exp)
    {
        if(ch == '(')
            st.Push(ch);
        else if(ch == ')')
        {
            if(st.isEmpty())
                return false;
            st.Pop();
        }
    }

    return st.isEmpty();
}


int main()
{
    Stack stk;
    
    string exp = "((a+b)*(c-d)))";

    if(stk.isBalanced(exp))
        cout << "The Parenthesis are Balanced\n";
    else
        cout << "The Parenthesis are not Balanced\n";

    return 0;
}
