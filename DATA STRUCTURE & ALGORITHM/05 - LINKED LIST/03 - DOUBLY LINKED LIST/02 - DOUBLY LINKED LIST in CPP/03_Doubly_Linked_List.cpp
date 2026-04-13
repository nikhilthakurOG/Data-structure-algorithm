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

        void Concat(DoublyLinkedList &l1, DoublyLinkedList &l2);
        
        Node *Merge(DoublyLinkedList &l1, DoublyLinkedList &l2);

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

// Function to Concatenate two Doubly Linked List
void DoublyLinkedList::Concat(DoublyLinkedList &l1, DoublyLinkedList &l2)
{
    if(l1.first == nullptr) { first = l2.first; return; }
    if(l2.first == nullptr) { first = l1.first; return; }

    first = l1.first;

    Node *p = l1.first;
    // Finding last node of first list
    while(p->next != nullptr)
        p = p->next;

    p->next = l2.first;
    l2.first->prev = p;
}

// Function to Merge two Doubly Linked List
Node* DoublyLinkedList::Merge(DoublyLinkedList &l1, DoublyLinkedList &l2)
{
    Node *p = l1.first;
    Node *q = l2.first;
    Node *last = nullptr;

    if(p == nullptr) { first = q; return first; }
    if(q == nullptr) { first = p; return first; }

    if(p->data < q->data)
    {
        first = last = p;
        p = p->next;
    }
    else if(q->data < p->data)
    {
        first = last = q;
        q = q->next;
    }  
    first->prev = nullptr;
    last->next = nullptr;

    while(p != nullptr && q != nullptr)
    {
         if(p->data < q->data)
        {
            last->next = p;
            p->prev = last;
            last = p;
            p = p->next;
            last->next = nullptr;       
        }
        else if(q->data < p->data)
        {
            last->next = q;
            q->prev = last;
            last = q;
            q = q->next;
            last->next = nullptr;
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
}

int main()
{
    int A[] = {1, 2, 3, 4, 5};
    int B[] = {6, 7, 8, 9, 10};

    // Concat function will modify the list1 and list2
    DoublyLinkedList list1(A, 5);
    DoublyLinkedList list2(B, 5);
    DoublyLinkedList list3;

    cout << "First Doubly Linked is: ";
    list1.Display();

    cout << "Second Doubly Linked is: ";
    list2.Display();

    
    list3.Concat(list1, list2);
    cout << "The Concatenated Doubly Linked List is: ";
    list3.Display();

    cout << endl << endl;

    // Merge function will modify the list3 and list4
    int C[] = {2, 4, 6, 8, 10};
    int D[] = {1, 3, 5, 7, 9};

    DoublyLinkedList list4(C, 5);
    DoublyLinkedList list5(D, 5);
    DoublyLinkedList list6;

    cout << "First Doubly Linked is: ";
    list4.Display();

    cout << "Second Doubly Linked is: ";
    list5.Display();
    
    list6.Merge(list4, list5);
    cout << "The Merged Doubly Linked List is: ";
    list6.Display();

    return 0;
}
