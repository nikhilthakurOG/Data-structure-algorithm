#include <iostream>
using namespace std;

class Node
{
    public:
        Node *prev;
        int data;
        Node *next;
};

class CircularDoublyLinkedList
{
    private:
        Node *Head;

    public:
        CircularDoublyLinkedList() { Head = nullptr; }
        CircularDoublyLinkedList(int A[], int n);
        ~CircularDoublyLinkedList();

        void Display();

        int Length();

        void Insert(int index, int x);

        int Delete(int index);

        int Sum();
};

// Constructor to Create a Circular Doubly Linked List from an array
CircularDoublyLinkedList::CircularDoublyLinkedList(int A[], int n)
{
    Node *temp, *last;

    Head = new Node;
    Head->data = A[0];
    Head->next = Head;
    Head->prev = Head;
    last = Head;

    for(int i = 1; i < n; i++)
    {
        temp = new Node;
        temp->data = A[i];
        temp->next = Head;        // new node points to Head
        temp->prev = last;        // link backward
        last->next = temp;        // link forward from previous node
        Head->prev = temp;        // Head's prev points to new last
        last = temp;              // move last to new node
    }
}

// Destructor to Deallocate Memory from Heap
CircularDoublyLinkedList::~CircularDoublyLinkedList()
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

// Function to Display Circular Doubly Linked List
void CircularDoublyLinkedList::Display()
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

// Function to get the Length of Circular Doubly Linked List
int CircularDoublyLinkedList::Length()
{
    if (Head == nullptr) return 0;

    Node *h = Head;
    int len = 0;

    do
    {
        len++;
        h = h->next;
    } while (h != Head);
    return len;
}

// Function to Insert in a Circular Doubly Linked List
void CircularDoublyLinkedList::Insert(int index, int x)
{
    Node *h = Head;
    Node *temp;

    if(index < 0 || index > Length())
        return;

    temp = new Node;
    temp->data = x;

    if(index == 0)
    {
        if(Head == nullptr)
        {
            Head = temp;
            Head->next = Head;
            Head->prev = Head;
        }
        else
        {
            temp->next = Head;
            temp->prev = Head->prev;
            temp->prev->next = temp;    // or Head->prev->next = temp;
            Head->prev = temp;
            Head = temp;
        }
    }
    else
    {
        for(int i = 0; i < index - 1; i++)
            h = h->next;

        temp->next = h->next;
        temp->prev = h;
        if(h->next)
            h->next->prev = temp;
        h->next = temp;
    }
}

// Function to Delete from Linked List
int CircularDoublyLinkedList::Delete(int index)
{
    Node *p = Head;
    Node *q;
    int x;

    if(index < 1 || index > Length())
        return -1;

    if(Head == nullptr) return -1;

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
            Head->next->prev = p;

            Node *del = Head;
            Head = Head->next;
            delete del;
        }
    }
    else
    {
        for(int i = 0; i < index - 2; i++)
            p = p->next;

        q = p->next;
        x = q->data;

        p->next = q->next;
        q->next->prev = p;
        delete q;
    }
    return x;
}

// Function to get Sum of all elements in Circular Doubly Linked List
int CircularDoublyLinkedList::Sum()
{
    if(Head == nullptr) return 0;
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
    CircularDoublyLinkedList list(A, 5);

    list.Display();
    
    cout << "The Length of Circular Doubly Linked List is: " << list.Length() << endl;

    list.Insert(0, 10);
    list.Display();

    cout << "Deleted element is " << list.Delete(3) << endl;
    list.Display();
  
    cout << "Total of Circular Doubly Linked List is: " << list.Sum() << endl;

    return 0;
}
