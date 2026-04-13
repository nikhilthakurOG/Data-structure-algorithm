#include <iostream>
using namespace std;

class Node
{
    public:
        Node *lchild;
        int data;
        Node *rchild;
};

Node *Root = nullptr;

// Function to Insert Elements in BST
void Insert(int key)
{
    Node *temp = Root;
    Node *r, *p;

    if(Root == nullptr)
    {
        p = new Node;
        p->data = key;
        p->lchild = nullptr;
        p->rchild = nullptr;
        Root = p;
        return;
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

    p = new Node;
    p->data = key;
    p->lchild = nullptr;
    p->rchild = nullptr;

    if(key < r->data)
        r->lchild = p;
    else
        r->rchild = p;

}

// Recursive Function for Inorder traversal
void RInorder(Node *p)
{
    if(p)
    {
        RInorder(p->lchild);
        cout << p->data << " ";
        RInorder(p->rchild);
    }
}

int main()
{
    Node *t;

    Insert(10);
    Insert(5);
    Insert(20);
    Insert(8);
    Insert(30);

    RInorder(Root);
    cout << endl;

    return 0;
}
