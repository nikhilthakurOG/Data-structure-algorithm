#include <iostream>
#include <stack>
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

        void CreateFromPreorder(int pre[], int n);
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

// Function to Create BST from Preorder Traversal
void BST::CreateFromPreorder(int pre[], int n)
{
    // Create Root Node
    int i = 0;
    Root = new Node;
    Root->data = pre[i++];
    Root->lchild = nullptr;
    Root->rchild = nullptr;

    // Iterative Steps
    Node *temp, *p = Root;

    stack<Node *> stk;

    while(i < n)
    {
        // Left Child Case
        if(pre[i] < p->data)
        {
            temp = new Node;
            temp->data = pre[i++];
            temp->lchild = nullptr;
            temp->rchild = nullptr;
            p->lchild = temp;
            stk.push(p);
            p = temp;
        }
        else
        {
            // Right Child Case
            if(pre[i] > p->data && pre[i] < stk.empty()?32767 : stk.top()->data)
            {
                temp = new Node;
                temp->data = pre[i++];
                temp->lchild = nullptr;
                temp->rchild = nullptr;
                p->rchild = temp;
                p = temp;
            }
            else
            {
                p = stk.top();
                stk.pop();
            }
        }
    }
}

int main()
{
    // BST from Preorder Traversal
    cout << "BST from Preorder: " << flush;
    int pre[] = {30, 20, 10, 15, 25, 40, 50, 45};
    int n = sizeof(pre) / sizeof(pre[0]);

    BST bst;

    bst.CreateFromPreorder(pre, n);

    bst.Inorder(bst.getRoot());
    cout << endl;
    
    return 0;
}
