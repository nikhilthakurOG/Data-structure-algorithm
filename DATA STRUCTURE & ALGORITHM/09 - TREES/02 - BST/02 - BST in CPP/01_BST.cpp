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
        Node *getRoot(){ return Root; }

        void Insert(int key);
        void Inorder(Node *p);
        Node *Search(int key);

};

// Function to Insert in BST
void BST::Insert(int key)
{
    Node *temp = Root;
    Node *p, *r;

    // Root is Empty
    if(Root == nullptr)
    {
        p = new Node;
        p->data = key;
        p->lchild = nullptr;
        p->rchild = nullptr;
        Root = p;
        return ;
    }

    while(temp != nullptr)
    {
        r = temp;
        if(key < temp->data)
            temp = temp->lchild;
        else if(key > temp->data)
            temp = temp->rchild;
        else
            return;
    }

    // Now temp points at NULL and r points at insert location
    p = new Node;
    p->data = key;
    p->lchild = nullptr;
    p->rchild = nullptr;

    if(key < r->data)
        r->lchild = p;
    else
        r->rchild = p;    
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

// Function to Search in BST
Node *BST::Search(int key)
{
    Node *temp = Root;

    while(temp != nullptr)
    {
        if(key == temp->data)
            return temp;
        else if(key < temp->data)
            temp = temp->lchild;
        else
            temp = temp->rchild;
    }
    return nullptr;
}

int main()
{
    BST bst;

    // Iterative Insert
    bst.Insert(10);
    bst.Insert(5);
    bst.Insert(20);
    bst.Insert(8);
    bst.Insert(30);

    // Inorder Traversal
    bst.Inorder(bst.getRoot());
    cout << endl;

    // Iterative Search
    Node *temp = bst.Search(3);
    if(temp != nullptr)
        cout << "Element Found " << temp->data << endl;
    else
        cout << "Element Not Found" << endl;

    temp = bst.Search(8);
    if(temp != nullptr)
        cout << "Element Found " << temp->data << endl;
    else
        cout << "Element Not Found" << endl;

    return 0;
}
