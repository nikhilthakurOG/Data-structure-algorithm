#include <iostream>
#include <climits>
using namespace std;

class Node
{
    public:
        int data;
        Node *next;
};

class LinkedList
{
    private:
        Node *first;

    public:
        LinkedList() { first = nullptr; }
        LinkedList(int A[], int n);
        ~LinkedList();

        void Display();
        void RDisplay(Node *first);
        void RRDisplay(Node *first);

        int Length();
        int RLength(Node *first);

        int Sum();
        int RSum(Node *first);

        int Max();
        int RMax(Node *first);

        int Min();
        int RMin(Node *first);

        Node* getFirst() { return first; }
};

// Constructor to Create Linked List from an array
LinkedList::LinkedList(int A[], int n)
{
    Node *last, *temp;

    first = new Node;
    first->data = A[0];
    first->next = nullptr;
    last = first;

    for(int i = 1; i < n; i++)
    {
        temp = new Node;
        temp->data = A[i];
        temp->next = nullptr;
        last->next = temp;
        last = temp;
    }
}

// Destructor to Deallocate Memory from Heap
LinkedList::~LinkedList()
{
    Node *p = first;
    while(first)
    {
        first = first->next;
        delete p;
        p = first;
    }
}

// Function to Display Linked List
void LinkedList::Display()
{
    Node *p = first;
    while(p)
    {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

// Recursive Function to Display Linked List
void LinkedList::RDisplay(Node *first)
{
    if(first != nullptr)
    {
        cout << first->data << " ";
        RDisplay(first->next);
    }
}

// Recursive Reverse Function to Display Linked List
void LinkedList::RRDisplay(Node *first)
{
    if(first != nullptr)
    {
        RRDisplay(first->next);
        cout << first->data << " ";
    }
}

// Function to Count the Length of Linked List
int LinkedList::Length()
{
    Node *p = first;
    int len = 0;

    while(p)
    {
        len++;
        p = p->next;
    }
    return len;
}

// Recursive Function to Count the Length of Linked List
int LinkedList::RLength(Node *first)
{
    if(first != nullptr)
        return RLength(first->next) + 1;
    else
        return 0;
}

// Function to get Sum of all elements in Linked List
int LinkedList::Sum()
{
    Node *p = first;
    int total = 0;

    while(p)
    {
        total += p->data;
        p = p->next;
    }
    return total;
}

// Recursive Function to get Sum of all elements in Linked List
int LinkedList::RSum(Node *first)
{
    if(first != nullptr)
        return RSum(first->next) + first->data;
    else
        return 0;
}

// Function to get Maximum of Linked List
int LinkedList::Max()
{
    Node *p = first;
    int max_val = INT_MIN;

    while(p)
    {
        if(p->data > max_val)
            max_val = p->data;
        p = p->next;
    }
    return max_val;
}

// Recursive Function to get Maximum of Linked List
int LinkedList::RMax(Node *first)
{
    int max_val = INT_MIN;
    int x = 0;
    if(first == 0)
        return max_val;
    x = RMax(first->next);
    if(x > first->data)
        return x;
    else
        return first->data;
}

// Function to get Minimum of Linked List
int LinkedList::Min()
{
    Node *p = first;
    int min_val = INT_MAX;

    while(p)
    {
        if(p->data < min_val)
            min_val = p->data;
        p = p->next;
    }
    return min_val;
}

// Recursive Function to get Minimum of Linked List
int LinkedList::RMin(Node *first)
{
    int min_val = INT_MAX;
    int x = 0;
    if(first == 0)
        return min_val;
    x = RMin(first->next);
    if(x < first->data)
        return x;
    else
        return first->data;
}

int main()
{
    int A[] = {1, 2, 3, 4, 5};
    LinkedList list(A, 5);

    cout << list.Length() << endl;
    
    list.Display();

    list.RDisplay(list.getFirst());
    cout << endl;

    list.RRDisplay(list.getFirst());
    cout << endl;

    cout << list.Sum() << endl;
    cout << list.RSum(list.getFirst()) << endl;

    cout << list.Max() << endl;
    cout << list.RMax(list.getFirst()) << endl;

    cout << list.Min() << endl;
    cout << list.RMin(list.getFirst()) << endl;
  
    return 0;
}
