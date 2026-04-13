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

        void Concat(CircularLinkedList &l1, CircularLinkedList &l2);
        
        Node *Merge(CircularLinkedList &l1, CircularLinkedList &l2);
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
    Head = nullptr;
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

// Function to Concatenate two Circular Linked List
void CircularLinkedList::Concat(CircularLinkedList &l1, CircularLinkedList &l2)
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
    q->next = l1.Head;

    Head = l1.Head;
}

// Function to Merge two Circular Linked List
Node* CircularLinkedList::Merge(CircularLinkedList &l1, CircularLinkedList &l2)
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
            last = p;
            p = p->next;
        }
        else
        {
            last->next = q;
            last = q;
            q = q->next;
        }
    }

    if(p) last->next = p;
    if(q) last->next = q;

    // Make Circular again
    while(last->next != nullptr)
        last = last->next;
    last->next = Head;

    return Head;
}

int main()
{
    int A[] = {1, 2, 3, 4, 5};
    int B[] = {6, 7, 8, 9, 10};

    // Concat function will modify the list1 and list2
    CircularLinkedList list1(A, 5);
    CircularLinkedList list2(B, 5);
    CircularLinkedList list3;

    cout << "First Circular Linked is: ";
    list1.Display();

    cout << "Second Circular Linked is: ";
    list2.Display();

    
    list3.Concat(list1, list2);
    cout << "The Concatenated Circular Linked List is: ";
    list3.Display();

    cout << endl << endl;

    // Merge function will modify the list3 and list4
    int C[] = {2, 4, 6, 8, 10};
    int D[] = {1, 3, 5, 7, 9};

    CircularLinkedList list4(C, 5);
    CircularLinkedList list5(D, 5);
    CircularLinkedList list6;

    cout << "First Circular Linked is: ";
    list4.Display();

    cout << "Second Circular Linked is: ";
    list5.Display();
    
    list6.Merge(list4, list5);
    cout << "The Merged Circular Linked List is: ";
    list6.Display();

    return 0;
}
