#include <iostream>
#include <climits>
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

        int Max();

        int Min();

        Node* LSearch(int key);

        void RemoveDuplicate();

        void Reverse();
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

// Function to get Maximum of Doubly Linked List
int DoublyLinkedList::Max()
{
    Node *p = first;
    int max_val = INT_MIN;

    while(p != nullptr)
    {
        if(p->data > max_val)
            max_val = p->data;
        p = p->next;

    }

    return max_val;
}

// Function to get Minimum of Doubly Linked List
int DoublyLinkedList::Min()
{
    Node *p = first;
    int min_val = INT_MAX;

    while(p != nullptr)
    {
        if(p->data < min_val)
            min_val = p->data;
        p = p->next;

    }

    return min_val;
}

// Function to Search in Doubly Linked List
Node* DoublyLinkedList::LSearch(int key)
{
    Node *p = first;

    while(p != nullptr)
    {
        if(key == p->data)
            return p;
        p = p->next;
    }
    
    return nullptr;
}

// Function to Remove Duplicates in Sorted Doubly Linked List
void DoublyLinkedList::RemoveDuplicate()
{
    Node *p = first;
    Node *q = p->next;

    while(q != nullptr)
    {
        if(p->data != q->data)
        {
            p = q;
            q = q->next;
        }
        else
        {
            p->next = q->next;
            if(q->next)
                q->next->prev = p;

            delete q;
            q = p->next;
        }
    }
}

// Function to Reverse Doubly Linked List
void DoublyLinkedList::Reverse()
{
    Node *p = first;
    Node *temp = nullptr;

    while(p != nullptr)
    {
        temp = p->next;
        p->next = p->prev;
        p->prev = temp;

        if(p->prev == nullptr)  // new head found
            first = p;

        p = p->prev; // move using swapped pointer
    }
}

int main()
{
    int A[] = {1, 1, 2, 3, 3, 3, 4, 4, 5, 16};

    DoublyLinkedList list(A, 10);
    Node *temp1;
    Node *temp2;


    list.Display();

    cout << "Maximum of Doubly Linked List is: " << list.Max() << endl;

    cout << "Minimum of Doubly Linked List is: " << list.Min() << endl;

    temp1 = list.LSearch(5);
    if(temp1)
        cout << "Key " << temp1->data << " is found at " << temp1 << " address" << endl;
    else
        cout << "Key not found" << endl;

    temp2 = list.LSearch(13);
    if(temp2)
        cout << "Key " << temp2->data << " is found at " << temp2 << " address" << endl;
    else
        cout << "Key not found" << endl;

    list.RemoveDuplicate();
    list.Display();

    list.Reverse();
    list.Display();

    return 0;
}
