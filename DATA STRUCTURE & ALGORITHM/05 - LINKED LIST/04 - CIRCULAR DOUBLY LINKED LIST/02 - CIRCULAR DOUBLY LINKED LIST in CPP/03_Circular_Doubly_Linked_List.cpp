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

        void Concat(CircularDoublyLinkedList &l1, CircularDoublyLinkedList &l2);

        Node *Merge(CircularDoublyLinkedList &l1, CircularDoublyLinkedList &l2);
};

// Constructor to Create a Circular Doubly Doubly Linked List from an array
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

// Function to Display Circular Doubly Doubly Linked List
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

// Function to Concatenate two Circular Doubly Linked List
void CircularDoublyLinkedList::Concat(CircularDoublyLinkedList &l1, CircularDoublyLinkedList &l2)
{
    Node *p = l1.Head;
    Node *q = l2.Head;

    // Finding last node of first list
    while(p->next != l1.Head)
        p = p->next;

    // Finding last node of second list
    while(q->next != l2.Head)
        q = q->next;

    // Joining the list
    p->next = l2.Head;
    l2.Head->prev = p;
    q->next = l1.Head;
    l1.Head->prev = q;

    Head = l1.Head;
}

// Function to Merge two Circular Doubly Linked List
Node* CircularDoublyLinkedList::Merge(CircularDoublyLinkedList &l1, CircularDoublyLinkedList &l2)
{
    Node *p = l1.Head;
    Node *q = l2.Head;
    Node *last;

    if(p == nullptr) { Head = q; return q; }
    if(q == nullptr) { Head = p; return p; }

    // Break the circular link temporarily
    while(p->next != l1.Head)
        p = p->next;
    p->next = nullptr;

    while(q->next != l2.Head)
        q = q->next;
    q->next = nullptr;

    // Reset p, q to Heads
    p = l1.Head;
    q = l2.Head;

    // Merge like Sorted Linked List
    if(p->data < q->data)
    {
        Head = last = p;
        p = p->next;
    }
    else
    {
        Head = last = q;
        q = q->next;
    }
    last->next = nullptr;

    while(p && q)
    {
        if(p->data < q->data)
        {
            last->next = p;
            p->prev = last;
            last = p;
            p = p->next;
        }
        else
        {
            last->next = q;
            q->prev = last;
            last = q;
            q = q->next;
        }
    }

    if(p)
    {
        last->next = p;
        p->prev = last;
    }
    if(q)
    {
        last->next = q;
        q->prev = last;
    }

    // Make Circular Doubly again
    while(last->next != nullptr)
        last = last->next;

    last->next = Head;
    Head->prev = last;
    
    return Head;
}

int main()
{
    int A[] = {1, 2, 3, 4, 5};
    int B[] = {6, 7, 8, 9, 10};

    // Concat function will modify the list1 and list2
    CircularDoublyLinkedList list1(A, 5);
    CircularDoublyLinkedList list2(B, 5);
    CircularDoublyLinkedList list3;

    cout << "First Circular Doubly Linked is: ";
    list1.Display();

    cout << "Second Circular Doubly Linked is: ";
    list2.Display();

    
    list3.Concat(list1, list2);
    cout << "The Concatenated Circular Doubly Linked List is: ";
    list3.Display();

    cout << endl << endl;

    // Merge function will modify the list3 and list4
    int C[] = {2, 4, 6, 8, 10};
    int D[] = {1, 3, 5, 7, 9};

    CircularDoublyLinkedList list4(C, 5);
    CircularDoublyLinkedList list5(D, 5);
    CircularDoublyLinkedList list6;

    cout << "First Circular Doubly Linked is: ";
    list4.Display();

    cout << "Second Circular Doubly Linked is: ";
    list5.Display();
    
    list6.Merge(list4, list5);
    cout << "The Merged Circular Doubly Linked List is: ";
    list6.Display();

    return 0;
}
