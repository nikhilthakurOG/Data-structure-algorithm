#include <iostream>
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
        
        int Length();

        void Concat(LinkedList &l1, LinkedList &l2);

        void Merge(LinkedList &l1, LinkedList &l2);
};

// Constructor to Create Linked List from an array
LinkedList::LinkedList(int A[], int n)
{
    Node *last, *temp;

    first = new Node;
    first->data = A[0];
    first->next = NULL;
    last = first;

    for(int i = 1; i < n; i++)
    {
        temp = new Node;
        temp->data = A[i];
        temp->next = NULL;
        last->next = temp;
        last = temp;
    }
}

// Destructor to Deallocate memory from Heap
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

// Function to Concatenate two Linked List
void LinkedList::Concat(LinkedList &l1, LinkedList &l2)
{
    Node *p = l1.first;

    if(p == nullptr)
    {
        first = l2.first;
        return;
    }

    while(p->next != nullptr)
        p = p->next;
    
    p->next = l2.first;

    first = l1.first;
}

// Function to Merge two Linked List
void LinkedList::Merge(LinkedList &l1, LinkedList &l2)
{
    Node *p = l1.first;
    Node *q = l2.first;
    Node *last;

    if(p == nullptr) { first = q; return; }
    if(q == nullptr) { first = p; return; }

    if(p->data < q->data)
    {
        first = last = p;
        p = p->next;
        last->next = nullptr;
    }
    else
    {
        first = last = q;
        q = q->next;
        last->next = nullptr;
    }
    while(p && q)
    {
        if(p->data < q->data)
        {
            last->next = p;
            last = p;
            p = p->next;
            last->next = nullptr;
        }
        else
        {
            last->next = q;
            last = q;
            q = q->next;
            last->next = nullptr;
        }
    }
    if(p) { last->next = p; }
    if(q) { last->next = q; }
}

int main()
{
    int A[] = {1, 2, 3, 4, 5};
    int B[] = {6, 7, 8, 9, 10};

    // Concat function will modify the list1 and list2
    LinkedList list1(A, 5);
    LinkedList list2(B, 5);
    LinkedList list3;

    cout << "First Linked is: ";
    list1.Display();
    cout << "The Length of first Linked List is " << list1.Length() << endl;

    cout << "Second Linked is: ";
    list2.Display();
    cout << "The Length of second Linked List is " << list2.Length() << endl;
    
    list3.Concat(list1, list2);
    cout << "The Concatenated Linked List is: ";
    list3.Display();

    cout << endl << endl;

    // Merge function will modify the list3 and list4
    int C[] = {2, 4, 6, 8, 10};
    int D[] = {1, 3, 5, 7, 9};

    LinkedList list4(C, 5);
    LinkedList list5(D, 5);
    LinkedList list6;

    cout << "First Linked is: ";
    list4.Display();
    cout << "The Length of first Linked List is " << list4.Length() << endl;

    cout << "Second Linked is: ";
    list5.Display();
    cout << "The Length of second Linked List is " << list5.Length() << endl;
    
    list6.Merge(list4, list5);
    cout << "The Merged Linked List is: ";
    list6.Display();

    return 0;
}
