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

class CircularDoublyLinkedList
{
    private:
        Node *Head;

    public:
        CircularDoublyLinkedList() { Head = nullptr; }
        CircularDoublyLinkedList(int A[], int n);
        ~CircularDoublyLinkedList();

        void Display();

        int Max();

        int Min();

        Node* LSearch(int key);

        void RemoveDuplicate();

        void Reverse();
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

// Function to get Maximum of Circular Doubly Linked List
int CircularDoublyLinkedList::Max()
{
    Node *h = Head;
    int max_val = INT_MIN;

    do
    {
        if(h->data > max_val)
            max_val = h->data;
        h = h->next;

    } while (h != Head);
    
    return max_val;
}

// Function to get Minimum of Circular Doubly Linked List
int CircularDoublyLinkedList::Min()
{
    Node *h = Head;
    int min_val = INT_MAX;

    do
    {
        if(h->data < min_val)
            min_val = h->data;
        h = h->next;

    } while (h != Head);
    
    return min_val;
}

// Function to Search in Circular Doubly Linked List
Node* CircularDoublyLinkedList::LSearch(int key)
{
    Node *h = Head;

    do
    {
        if(key == h->data)
            return h;
        h = h->next;
    } while (h != Head);
    
    return nullptr;
}

// Function to Remove Duplicates in Sorted Circular Doubly Linked List
void CircularDoublyLinkedList::RemoveDuplicate()
{
    if(Head == nullptr) return;

    Node *h = Head;
    Node *q = h->next;

    do
    {
        if(h->data != q->data)
        {
            h = q;
            q = q->next;
        }
        else
        {
            h->next = q->next;
            delete q;
            q = h->next;
        }
    } while (q != Head);
}

// Function to Reverse Circular Doubly Linked List
void CircularDoublyLinkedList::Reverse()
{
    Node *h = Head;

    if(h == nullptr || h->next == h)
        return;

    Node *pre = nullptr;
    Node *curr = h;
    Node *nex = nullptr;

    do
    {
        nex = curr->next;
        curr->next = pre;
        curr->prev = nex;
        pre = curr;
        curr = nex;
        
    } while (curr != Head);
    
    // Restoring circular link
    h->next = pre;
    Head = pre;        // update head
}

int main()
{
    int A[] = {1, 1, 2, 3, 3, 3, 4, 4, 5, 16};

    CircularDoublyLinkedList list(A, 10);
    Node *temp1;
    Node *temp2;


    list.Display();

    cout << "Maximum of Circular Doubly Linked List is: " << list.Max() << endl;

    cout << "Minimum of Circular Doubly Linked List is: " << list.Min() << endl;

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
