#include <iostream>
using namespace std;

// Node Class Definition
class Node
{
    public:
        Node *lchild;
        int data;
        Node *rchild;
};

// Binary Search Tree Class Definition
class BST
{
    private:
        Node *Root;
    
    public:
        BST(){ Root = nullptr; }

        void Insert(int key)
        {
            Root = RInsert(Root , key);
        }

        Node *getRoot(){ return Root; }

        Node *RInsert(Node *p, int key);
        void Inorder(Node *p);
        Node *RSearch(Node *p, int key);
        
        int Height(Node *p);
        Node *InPredecessor(Node *p);
        Node *InSuccessor(Node *p);
        
        Node *RDelete(Node *p, int key);
};

// Recursive Function to Insert in BST
Node * BST::RInsert(Node *p, int key)
{
    Node *temp;

    // Root is Empty
    if(p == nullptr)
    {
        temp = new Node;
        temp->data = key;
        temp->lchild = nullptr;
        temp->rchild = nullptr;
        return temp;
    }

    if(key < p->data)
        p->lchild = RInsert(p->lchild, key);
    else if(key > p->data)
        p->rchild = RInsert(p->rchild, key);

    return p; // key == p->data
}

// Function to Get Inorder Traversal in BST
void BST::Inorder(Node *p)
{
    if(p)
    {
        Inorder(p->lchild);
        cout << p->data << " " << flush;
        Inorder(p->rchild);
    }
}

// Recursive Function to Search in BST
Node *BST::RSearch(Node *p, int key)
{
    if(p == nullptr)
        return nullptr;
    
    if(key == p->data)
        return p;
    else if(key < p->data)
        return RSearch(p->lchild, key);
    else
        return RSearch(p->rchild, key); 
}

// Function to Get Height of BST
int BST::Height(Node *p)
{
    int x, y;

    if(p == nullptr)
        return 0;
    x = Height(p->lchild);
    y = Height(p->rchild);

    return x > y ? x + 1 : y + 1;
}

// Function to Get Inorder Predecessor of Given Element
Node *BST::InPredecessor(Node *p)
{
    while(p && p->rchild != nullptr)
    {
        p = p->rchild;
    }

    return p;
}

// Function to Get Inorder Successor of Given Element
Node *BST::InSuccessor(Node *p)
{
    while(p && p->lchild != nullptr)
    {
        p = p->lchild;
    }

    return p;
}

// Recursive Function to Delete Node in BST
Node *BST::RDelete(Node *p, int key)
{
    Node *q;

    if(p == nullptr)
        return nullptr;
    
    if(p->lchild == nullptr && p->rchild == nullptr)
    {
        if(p == Root)
            Root = nullptr;
        delete p;
        return nullptr;
    }

    if(key < p->data)
        p->lchild = RDelete(p->lchild, key);
    else if(key > p->data)
        p->rchild = RDelete(p->rchild, key);
    else
    {
        if(Height(p->lchild) > Height(p->rchild))
        {
            q = InPredecessor(p->lchild);
            p->data = q->data;
            p->lchild = RDelete(p->lchild, q->data);
        }
        else
        {
            q = InSuccessor(p->rchild);
            p->data = q->data;
            p->rchild = RDelete(p->rchild, q->data);
        }
    }
    
    return p;
}

int main()
{
    BST bst;

    // Recursive Insert
    bst.Insert(10);
    bst.Insert(5);
    bst.Insert(20);
    bst.Insert(8);
    bst.Insert(30);

    bst.Inorder(bst.getRoot());
    cout << endl;
    
    // Recursive Delete
    bst.RDelete(bst.getRoot(), 8);
    
    bst.Inorder(bst.getRoot());
    cout << endl;

    // Recursive Search
    Node *temp;

    temp = bst.RSearch(bst.getRoot(), 20);
    if(temp != nullptr)
        cout << "Element Found " << temp->data << endl;
    else
        cout << "Element Not Found" << endl;

    temp = bst.RSearch(bst.getRoot(), 3);
    if(temp != nullptr)
        cout << "Element Found " << temp->data << endl;
    else
        cout << "Element Not Found" << endl;

    return 0;
}
