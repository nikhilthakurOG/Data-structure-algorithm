#include <iostream>
#include <cstdint>
#include <queue>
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

// Class to Create Binary Tree
class Tree
{
    private:
        Node *Root;
        void DeleteTree(Node *p);

    public:
        Tree(){ Root = nullptr; }
        ~Tree();

        void CreateTree();

        void Preorder(Node *p);
        void Preorder(){ Preorder(Root);}   // Passing Private Parameter

        void Inorder(Node *p);
        void Inorder(){ Inorder(Root);} // Passing Private Parameter

        void Postorder(Node *p);
        void Postorder(){ Postorder(Root);} // Passing Private Parameter

        void Levelorder(Node *p);
        void Levelorder(){ Levelorder(Root);}   // Passing Private Parameter

        int Height(Node *p);
        int Height(){ return Height(Root);} // Passing Private Parameter

        void IterativePreorder(Node *p);
        void IterativePreorder(){ IterativePreorder(Root);}   // Passing Private Parameter

        void IterativeInorder(Node *p);
        void IterativeInorder(){ IterativeInorder(Root);} // Passing Private Parameter

        void IterativePostorder(Node *p);
        void IterativePostorder(){ IterativePostorder(Root);} // Passing Private Parameter

};

// Private Helper function of Destructor
void Tree::DeleteTree(Node *p)
{
    // It is deleting in Post order way which is most safest traversal
    if(p)
    {
        DeleteTree(p->lchild);
        DeleteTree(p->rchild);
        delete p;
    }
}

// Destructor
Tree::~Tree()
{
    DeleteTree(Root);
    Root = nullptr;
}

// Function to Create Binary Tree
void Tree::CreateTree()
{
    Node *p, *temp;
    int x;
    queue<Node*> q;
    
    Root = new Node;
    cout << "Enter Root Value: ";
    cin >> x;
    Root->data = x;
    Root->lchild = Root->rchild = nullptr;
    q.emplace(Root);

    while(!q.empty())
    {
        p = q.front();
        q.pop();
        cout << "Enter Left Child of " << p->data << " : ";
        cin >> x;
        if(x != -1)
        {
            temp = new Node;
            temp->data = x;
            temp->lchild = temp->rchild = nullptr;
            p->lchild = temp;
            q.emplace(temp);
        }
        cout << "Enter Right Child of " << p->data << " : ";
        cin >> x;
        if(x != -1)
        {
            temp = new Node;
            temp->data = x;
            temp->lchild = temp->rchild = nullptr;
            p->rchild = temp;
            q.emplace(temp);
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
void Tree::Levelorder(Node *p)
{
    queue<Node*> q;

    cout << p->data << " ";
    q.emplace(p);

    while(!q.empty())
    {
        p = q.front();
        q.pop();
        if(p->lchild)
        {
            cout << p->lchild->data << " ";
            q.emplace(p->lchild);
        }
        if(p->rchild)
        {
            cout << p->rchild->data << " ";
            q.emplace(p->rchild);
        }
    }
}

// Function to Get Height of Binary Tree
int Tree::Height(Node *p)
{
    int l = 0, r = 0;
    if(p == nullptr)
        return 0;
    l = Height(p->lchild);
    r = Height(p->rchild);
    if(l > r)
        return l + 1;
    else
        return r + 1;     
}

// Iterative Function for Preorder Traversal
void Tree::IterativePreorder(Node *p)
{
    stack<Node*> stk;

    while(p != nullptr || !stk.empty())
    {
        if(p != nullptr)
        {
            cout << p->data << " ";
            stk.emplace(p);
            p = p->lchild;
        }
        else
        {
            p = stk.top();
            stk.pop();
            p = p->rchild;
        }
    }
    cout << endl;
}

// Iterative Function for Inorder Traversal
void Tree::IterativeInorder(Node *p)
{
    stack<Node*> stk;

    while(p != nullptr || !stk.empty())
    {
        if(p != nullptr)
        {
            stk.emplace(p);
            p = p->lchild;
        }
        else
        {
            p = stk.top();
            stk.pop();
            cout << p->data << " ";
            p = p->rchild;
        }
    }
    cout << endl;
}

// Iterative Function for Postorder Traversal
void Tree::IterativePostorder(Node *p)
{
    stack<long int> stk;
    long int temp;

    while(p != nullptr || !stk.empty())
    {
        if(p != nullptr)
        {
            stk.emplace((long int)p);
            p = p->lchild;
        }
        else
        {
            temp = stk.top();
            stk.pop();
            if(temp > 0)
            {
                stk.emplace(-temp);
                p = ((Node*)temp)->rchild;
            }
            else
            {
                cout << ((Node*)(-1 * temp))->data << " ";
                p = nullptr;
            }
        }
    }
    cout << endl;
}

int main()
{
    Tree bt;

    bt.CreateTree();
    
    cout << "\nPre Order: ";
    bt.Preorder();
    cout << endl;
    
    cout << "\nIn Order: ";
    bt.Inorder();
    cout << endl;
    
    cout << "\nPost Order: ";
    bt.Postorder();
    cout << endl;
    
    cout << "\nLevel Order: ";
    bt.Levelorder();
    cout << endl;

    cout << "Height: " << bt.Height() << endl;

    
    cout << "------------Another Way------------" << endl;
    cout << "Recursive Passing Private Parameter" << endl;
    cout << "\n\nIterative Pre Order: ";
    bt.IterativePreorder();
    cout << endl;
    
    cout << "\nIterative In Order: ";
    bt.IterativeInorder();
    cout << endl;
    
    cout << "\nIterative Post Order: ";
    bt.IterativePostorder();
    cout << endl;
    
    return 0;
}
