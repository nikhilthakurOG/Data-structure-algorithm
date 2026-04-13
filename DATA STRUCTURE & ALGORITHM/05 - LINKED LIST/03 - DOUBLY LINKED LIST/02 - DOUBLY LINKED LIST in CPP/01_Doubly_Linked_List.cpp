#include <iostream>
using namespace std;

class Node
{
    public:
        Node *prev;
        int data;
        Node *next;
};

class DoublyLinkedList
{
    private:
        Node *first;

    public:
        DoublyLinkedList() { first = nullptr; }
        DoublyLinkedList(int A[], int n);
        ~DoublyLinkedList();

        void Display();

        int Length();

        void Insert(int index, int x);

        int Delete(int index);

        int Sum();
};

// Constructor to Create a Doubly Linked List from an array
DoublyLinkedList::DoublyLinkedList(int A[], int n)
{
    Node *temp, *last;

    first = new Node;
    first->data = A[0];
    first->prev = first->next = nullptr;
    last = first;

    for(int i = 1; i < n; i++)
    {
        temp = new Node;
        temp->data = A[i];
        temp->next = nullptr;
        temp->prev = last;
        last->next = temp;
        last = temp;
    }
}

// Destructor to Deallocate Memory from Heap
DoublyLinkedList::~DoublyLinkedList()
{
    Node *p = first;
    while(first)
    {
        first = first->next;
        delete p;
        p = first;
    }
}

// Function to Display a Doubly Linked List
void DoublyLinkedList::Display()
{
    if (first == nullptr) return;

    Node *p = first;
    while(p)
    {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

// Function to get the Length of Doubly Linked List
int DoublyLinkedList::Length()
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

// Function to Insert in a Doubly Linked List
void DoublyLinkedList::Insert(int index, int x)
{
    Node *p = first, *temp;

    if(index < 0 || index > Length())
        return;
    
    temp = new Node;
    temp->data = x;

    if(index == 0)
    {
        temp->prev = nullptr;
        temp->next = first;

        if(first)
            first->prev = temp;
        first = temp;
    }
    else
    {
        for(int i = 0; i < index - 1; i++)
            p = p->next;

        temp->prev = p;
        temp->next = p->next;
        if(p->next)
            p->next->prev = temp;
        p->next = temp;
    }    
}

// Function to Delete from Doubly Linked List
int DoublyLinkedList::Delete(int index)
{
    Node *p = first;
    int x;

    if(index < 1 || index > Length())
        return -1;
    if(index == 1)
    {
        first = first->next;
        if(first)
            first->prev = nullptr;
        x = p->data;;
        delete p;
    }
    else
    {
        for(int i = 0; i < index - 1; i++)
            p = p->next;
        p->prev->next = p->next;
        if(p->next)
            p->next->prev = p->prev;
        x = p->data;
        delete p;
    }
    return x;
}

// Function to get Sum of all elements in Doubly Linked List
int DoublyLinkedList::Sum()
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

int main()
{
    int A[] = {1, 2, 3, 4, 5};
    DoublyLinkedList list(A, 5);

    list.Display();
    
    cout << list.Length() << endl;

    list.Insert(0, 10);
    list.Display();

    cout << "Deleted element is " << list.Delete(3) << endl;
    list.Display();
  
    cout << "Total of Doubly Linked List is: " << list.Sum() << endl;

    return 0;
}
