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
        int Length();

        Node* LSearch(int key);
        Node* RLSearch(Node *first, int key);

        int isSorted();
        void RemoveDuplicate();

        void Reverse1();
        void Reverse2();
        void Reverse3(Node *prev, Node *curr);

        void Insert(int index, int x);
        int Delete(int index);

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

// Function to Search in Linked List
Node* LinkedList::LSearch(int key)
{
    Node *p = first;
    while(p != nullptr)
    {
        if(p->data == key)
            return p;
        p = p->next;
    }
    return nullptr;
}

// Recursive Function to Search in Linked List
Node* LinkedList::RLSearch(Node *first, int key)
{
    if(first == nullptr)
        return nullptr;
    
    if(first->data == key)
        return first;
    
    return RLSearch(first->next, key);
}

// Function to Check if Linked List is Sorted or Not
int LinkedList::isSorted()
{
    Node *p = first;
    int x = INT_MIN;

    while(p != nullptr)
    {
        if(p->data < x)
            return 0;
        x = p->data;
        p = p->next;
    }
    return 1;
}

// Function to Remove Duplicates in Sorted Linked List
void LinkedList::RemoveDuplicate()
{
    if(first == nullptr) return;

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
            delete q;
            q = p->next;
        }
    }
}

// Function to Reverse Linked List Using Array (first method)
void LinkedList::Reverse1()
{
    Node *p = first;
    int *A, i = 0;

    A = new int[Length()];
    while(p != nullptr)
    {
        A[i] = p->data;
        p = p->next;
        i++;
    }
    p = first;
    i--;
    while(p != nullptr)
    {
        p->data = A[i];
        p = p->next;
        i--;
    }
    delete[] A;
}

// Function to Reverse Linked List using Sliding Pointers (Second method)
void LinkedList::Reverse2()
{
    Node *p = first, *q = nullptr, *r = nullptr;

    while(p != nullptr)
    {
        r = q;
        q = p;
        p = p->next;
        q->next = r;
    }
    first = q;
}

// Recursive Function to Reverse Linked List (Third method)
void LinkedList::Reverse3(Node *prev, Node *curr)
{
    if(curr)
    {
        Reverse3(curr, curr->next);
        curr->next = prev;
    }
    else
        first = prev;   // assign new head when curr reaches nullptr
}

// Function to Insert in a Linked List
void LinkedList::Insert(int index, int x)
{
    Node *temp, *p = first;

    if(index < 0 || index > Length())
        return;

    temp = new Node;
    temp->data = x;
    temp->next = nullptr;

    if(index == 0)
    {
        temp->next = first;
        first  = temp;
    }
    else
    {
        for(int i = 0; i < index - 1; i++)
            p = p->next;
        temp->next = p->next;
        p->next = temp;
    }
}

// Function to Delete from Linked List
int LinkedList::Delete(int index)
{
    Node *p,*q = nullptr;
    int x = -1;

    if(index < 1 || index > Length())
        return -1;
    if(index == 1)
    {
        p = first;
        first = first->next;
        x = p->data;
        delete p;
    }
    else
    {
        p = first;
        for(int i = 0; i <  index - 1; i++)
        {
            q = p;
            p = p->next;
        }
        q->next = p->next;
        x = p->data;
        delete p;
    }
    return x;
}

int main()
{
    int A[] = {1, 1, 2, 3, 3, 3, 4, 4, 4, 5};

    LinkedList list(A, 10);
    Node *temp1;
    Node *temp2;

    cout << list.Length() << endl;

    list.Display();

    temp1 = list.LSearch(5);
    if(temp1)
        cout << "Key " << temp1->data << " is found at " << temp1 << " address" << endl;
    else
        cout << "Key not found" << endl;

    temp2 = list.RLSearch(list.getFirst(), 16);
    if(temp2)
        cout << "Key " << temp2->data << " is found at " << temp2 << " address" << endl;
    else
        cout << "Key not found" << endl;

    if(list.isSorted())
        cout << "Linked List is sorted" << endl;
    else
        cout << "Linked List is not sorted" << endl;

    list.RemoveDuplicate();
    list.Display();

    list.Reverse1();
    list.Display();

    list.Reverse2();
    list.Display();

    list.Reverse3(nullptr, list.getFirst());
    list.Display();

    cout << "Deleted element is " << list.Delete(3) << endl;
    list.Display();

    list.Insert(0,10);
    list.Display();

    return 0;
}
