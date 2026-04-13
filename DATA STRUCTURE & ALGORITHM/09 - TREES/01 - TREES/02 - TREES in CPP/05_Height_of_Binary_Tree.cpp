#include <iostream>
#include <queue>
using namespace std;

// Node Class Definition
class Node
{
    public:
        Node *lchild;
        int data;
        Node *rchild;
        Node(){};
        Node(int data);
};

Node::Node(int data)
{
    lchild = nullptr;
    this->data = data;
    rchild = nullptr;
}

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

        int Height(Node *p);
        int Height(){ return Height(Root);} // Passing Private Parameter

        int Count(Node *p);
        int Count(){ return Count(Root); }

        int Sum(Node *p);
        int Sum(){ return Sum(Root); }

        int deg2NodeCount(Node *p);
        int deg2NodeCount(){ return deg2NodeCount(Root); }
        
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

// Function to Get Height of Binary Tree
int Tree::Height(Node *p)
{
    if(p == nullptr)
        return 0;
    int l = 0, r = 0;

    if(p != nullptr)
    {
        l = Height(p->lchild);
        r = Height(p->rchild);
        if(l > r)
            return l + 1;
        else
            return r + 1;
    }  
    return 0;       
}

// Function to Count the Nodes of Binary Tree
int Tree::Count(Node *p)
{
    if(p == nullptr)
        return 0;
    int l = 0, r = 0;

    if(p != nullptr)
    {
        l = Count(p->lchild);
        r = Count(p->rchild);
        
        return l + r + 1;
    }
    return 0;
}

// Function to Find Sum of Binary Tree
int Tree::Sum(Node *p)
{
    if(p == nullptr)
        return 0;
    int l = 0, r = 0;

    if(p != nullptr)
    {
        l = Sum(p->lchild);
        r = Sum(p->rchild);

        return l + r + p->data;
    }
    return 0;
}

// Function to Get Nodes with degree 2 of Binary Tree
int Tree::deg2NodeCount(Node *p)
{
    if(p == nullptr)
        return 0;
    int l = 0, r = 0;

    if(p != nullptr)
    {
        l = deg2NodeCount(p->lchild);
        r = deg2NodeCount(p->rchild);

        if(p->lchild && p->rchild)
            return l + r + 1;
        else
            return l + r;
    }
    return 0;
}

int main()
{
    Tree bt;

    bt.CreateTree();

    cout << "Height of Binary Tree: " << bt.Height() << endl;

    cout << "Number of Nodes in Binary Tree: " << bt.Count() << endl;

    cout << "Sum of Nodes in Binary Tree: " << bt.Sum() << endl;

    cout << "Number of Nodes with degree 2 in Binary Tree: " << bt.deg2NodeCount() << endl;

    return 0;
}
