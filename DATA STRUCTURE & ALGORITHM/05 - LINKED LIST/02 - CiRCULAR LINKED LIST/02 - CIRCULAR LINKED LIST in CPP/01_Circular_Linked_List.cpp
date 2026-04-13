#include <iostream>
using namespace std;

class Node
{
    public:
        int data;
        Node *next;
};

class CircularLinkedList
{
    private:
        Node *Head;

    public:
        CircularLinkedList() { Head = nullptr; }
        CircularLinkedList(int A[], int n);
        ~CircularLinkedList();

        void Display();
        void RDisplay(Node *head);
        void RRDisplay(Node *head);

        int Length();

        void Insert(int index, int x);
        int Delete(int index);

        int Sum();

        Node* getHead() { return Head; }
};

// Constructor to Create a Circular Linked List from an array
CircularLinkedList::CircularLinkedList(int A[], int n)
{
    Node *temp, *last;

    Head = new Node;
    Head->data = A[0];
    Head->next = Head;
    last = Head;

    for(int i = 1; i < n; i++)
    {
        temp = new Node;
        temp->data = A[i];
        temp->next = last->next;
        last->next = temp;
        last = temp;
    }
}

// Destructor to Deallocate Memory from Heap
CircularLinkedList::~CircularLinkedList()
{
    if (Head == nullptr)
        return;

    Node *h = Head->next;
    Head->next = nullptr;   // break the circle

    while(h != nullptr)
    {
        Node *temp = h;
        h = h->next;
        delete temp;
    }

    delete Head;
}    

// Function to Display Circular Linked List
void CircularLinkedList::Display()
{
    if (Head == nullptr) return;

    Node *h = Head;
    do
    {
        cout << h->data << " ";
        h = h->next;
    } while(h != Head);
    cout << endl;
}

// Recursive Function to Display Circular Linked List
void CircularLinkedList::RDisplay(Node *h)
{
    static bool visited = false;

    if(Head == nullptr) return;
    if(h == Head && visited) return;

    visited = true;
    cout << h->data << " ";
    RDisplay(h->next);

    visited = false;
}

// Recursive Reverse Function to Display Circular Linked List
void CircularLinkedList::RRDisplay(Node *h)
{
    static bool visited = false;

    if(Head == nullptr) return;
    if(h == Head && visited) return;

    visited = true;
    RRDisplay(h->next);
    cout << h->data << " ";

    visited = false;
}

// Function to get the Length of Circular Linked List
int CircularLinkedList::Length()
{
    Node *h = Head;
    int len = 0;

    do
    {
        len++;
        h = h->next;
    } while (h != Head);
    return len;
}

// Function to Insert in a Circular Linked List
void CircularLinkedList::Insert(int index, int x)
{
    Node *h = Head, *temp;

    if(index < 0 || index > Length())
        return;
    if(index == 0)
    {
        temp = new Node;
        temp->data = x;
        if(Head == nullptr)
        {
            Head = temp;
            Head->next = Head;
        }
        else
        {
            while(h->next != Head)
                h = h->next;
            h->next = temp;
            temp->next = Head;
            Head = temp;
        }
    }
    else
    {
        for(int i = 0; i < index - 1; i++)
            h = h->next;
        temp = new Node;
        temp->data = x;
        temp->next = h->next;
        h->next = temp;
    }
}

// Function to Delete from Circular Linked List
int CircularLinkedList::Delete(int index)
{
    Node *p = Head;
    Node *q;
    int x;

    if(index < 1 || index > Length())
        return -1;
    if(index == 1)
    {
        while(p->next != Head)
            p = p->next;
        x = Head->data;
        if(Head == p)
        {
            delete Head;
            Head = nullptr;
        }
        else
        {
            p->next = Head->next;
            delete Head;
            Head = p->next;
        }
    }
    else
    {
        for(int i = 0; i < index - 2; i++)
            p = p->next;
        q = p->next;
        p->next = q->next;
        x = q->data;
        delete q;
    }
    return x;
}

// Function to get Sum of all elements in Circular Linked List
int CircularLinkedList::Sum()
{
    Node *h = Head;
    int total = 0;
    do
    {
        total += h->data;
        h = h->next;

    } while (h != Head);
    
    return total;
}

int main()
{
    int A[] = {1, 2, 3, 4, 5};
    CircularLinkedList list(A, 5);

    list.Display();
    
    list.RDisplay(list.getHead());
    cout << endl;
    
    list.RRDisplay(list.getHead());
    cout << endl;
    
    cout << list.Length() << endl;

    list.Insert(0, 10);
    list.Display();

    cout << "Deleted element is " << list.Delete(3) << endl;
    list.Display();
  
    cout << "Total of Circular Linked List is: " << list.Sum() << endl;

    return 0;
}
