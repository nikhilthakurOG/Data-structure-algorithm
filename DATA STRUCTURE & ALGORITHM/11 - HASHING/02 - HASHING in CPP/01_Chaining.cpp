#include <iostream>
using namespace std;

// Linked List Node
class Node
{
    public:
        int data;
        Node *next;
};

// Hash Table
class HashTable
{
    public:
        Node **HT;

        HashTable();
        
        int Hash(int key);
        void Insert(int key);
        int Search(int key);

        ~HashTable();
};

// Constructor of Hash Table
HashTable::HashTable()
{
    HT = new Node*[10];

    for(int i = 0; i < 10; i++){
        HT[i] = nullptr;
    }
}

// Function to Get Mod of an Element
int HashTable::Hash(int key)
{
    return key % 10;
}

// Function to Insert an Element inside Hash Table
void HashTable::Insert(int key)
{
    // Hash Table Index
    int hIdx = Hash(key);

    Node *temp = new Node;
    temp->data = key;
    temp->next = nullptr;

    // Case: No Nodes in the Linked List
    if(HT[hIdx] == nullptr){
        HT[hIdx] = temp;
    }
    else
    {
        Node *p = HT[hIdx];
        Node *q = HT[hIdx];

        // Traverse to Find Insert Position
        while(p && p->data < key)
        {
            q = p;
            p = p->next;
        }

        // Case: Insert Position is first
        if(q == HT[hIdx])
        {
            temp->next = HT[hIdx];
            HT[hIdx] = temp;
        }
        else
        {
            temp->next = q->next;
            q->next = temp;
        }
    }
}

// Function to Search an Element inside Hash Table
int HashTable::Search(int key)
{
    int hIdx = Hash(key);
    Node *p = HT[hIdx];
    
    while(p)
    {
        if(p->data == key){
            return p->data;
        }
        p = p->next;
    }

    return -1;
}

// Destructor of Hash Table
HashTable::~HashTable()
{
    for(int i = 0; i < 10; i++)
    {
        Node *p = HT[i];
        while(HT[i])
        {
            HT[i] = HT[i]->next;
            delete p;
            p = HT[i];
        }
    }

    delete [] HT;
}

int main()
{
    int A[] = {16, 12, 25, 39, 6, 122, 5, 68, 75};
    int n = sizeof(A) / sizeof(A[0]);

    HashTable H;

    for(int i = 0; i < 10; i++){
        H.Insert(A[i]);
    }

    cout << "Successful Search" << endl;
    int key = 6;
    int value = H.Search(key);
    cout << "key: " << key << ", Value: " << value << endl;
    
    cout << "Unsuccessful Search" << endl;
    key = 95;
    value = H.Search(key);
    cout << "key: " << key << ", Value: " << value << endl;

    return 0;
}
