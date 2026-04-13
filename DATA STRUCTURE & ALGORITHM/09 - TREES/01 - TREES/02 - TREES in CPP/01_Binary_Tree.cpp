#include <iostream>
#include "myQueue_cpp.h"
using namespace std;

// Class to Create Binary Tree
class Tree
{
    Node *Root;

    public:
        Tree(){ Root = nullptr; }

        void CreateTree();
        void Preorder(){ Preorder(Root);}   // Passing Private Parameter
        void Preorder(Node *p);

        void Inorder(){ Inorder(Root);} // Passing Private Parameter
        void Inorder(Node *p);

        void Postorder(){ Postorder(Root);} // Passing Private Parameter
        void Postorder(Node *p);

        void Levelorder(){ Levelorder(Root);}   // Passing Private Parameter
        void Levelorder(Node *p);

        int Height(){ return Height(Root);} // Passing Private Parameter
        int Height(Node *Root);

        Node* getRoot(){ return Root;}
};

// Function to Create Binary Tree
void Tree::CreateTree()
{
    Node *p, *temp;
    int x;
    Queue q(50);

    cout << "Enter Root Value: ";
    cin >> x;
    Root = new Node;
    Root->data = x;
    Root->lchild = Root->rchild = nullptr;
    q.Enqueue(Root);

    while(!q.isEmpty())
    {
        p = q.Dequeue();
        cout << "Enter Left Child of " << p->data << " : ";
        cin >> x;
        if(x != -1)
        {
            temp = new Node;
            temp->data = x;
            temp->lchild = temp->rchild = nullptr;
            p->lchild = temp;
            q.Enqueue(temp);
        }
        cout << "Enter Right Child of " << p->data << " : ";
        cin >> x;
        if(x != -1)
        {
            temp = new Node;
            temp->data = x;
            temp->lchild = temp->rchild = nullptr;
            p->rchild = temp;
            q.Enqueue(temp);
        }
        cout << endl;
    }
}

// Recursive Function for Preorder Traversal
void Tree::Preorder(Node *p)
{
    if(p)
    {
        cout << p->data << " ";
        Preorder(p->lchild);
        Preorder(p->rchild);
    }
}

// Recursive Function for Inorder Traversal
void Tree::Inorder(Node *p)
{
    if(p)
    {
        Inorder(p->lchild);
        cout << p->data << " ";
        Inorder(p->rchild);
    }
}

// Recursive Function for Postorder Traversal
void Tree::Postorder(Node *p)
{
    if(p)
    {
        Postorder(p->lchild);
        Postorder(p->rchild);
        cout << p->data << " ";
    }
}

// Iterative Function for Level Order Traversal
void Tree::Levelorder(Node *root)
{
    Queue q(100);

    cout << root->data << " ";
    q.Enqueue(root);

    while(!q.isEmpty())
    {
        root = q.Dequeue();
        if(root->lchild)
        {
            cout << root->lchild->data << " ";
            q.Enqueue(root->lchild);
        }
        if(root->rchild)
        {
            cout << root->rchild->data << " ";
            q.Enqueue(root->rchild);
        }
    }
}

// Function to Get Height of Binary Tree
int Tree::Height(Node *root)
{
    int l = 0, r = 0;
    if(root == 0)
        return 0;
    l = Height(root->lchild);
    r = Height(root->rchild);
    if(l > r)
        return l + 1;
    else
        return r + 1;     
}

int main()
{
    Tree t;

    t.CreateTree();
    
    cout << "\nPre Order: ";
    t.Preorder(t.getRoot());
    cout << endl;
    
    cout << "\nIn Order: ";
    t.Inorder(t.getRoot());
    cout << endl;
    
    cout << "\nPost Order: ";
    t.Postorder(t.getRoot());
    cout << endl;
    
    cout << "\nLevel Order: ";
    t.Levelorder(t.getRoot());
    cout << endl;

    cout << "Height: " << t.Height(t.getRoot()) << endl;

    
    cout << "------------Another Way------------" << endl;
    cout << "Recursive Passing Private Parameter" << endl;
    cout << "\n\nPre Order: ";
    t.Preorder();
    cout << endl;
    
    cout << "\nIn Order: ";
    t.Inorder();
    cout << endl;
    
    cout << "\nPost Order: ";
    t.Postorder();
    cout << endl;
    
    cout << "\nLevel Order: ";
    t.Levelorder();
    cout << endl;

    cout << "Height: " << t.Height() << endl;
    
    return 0;
}
