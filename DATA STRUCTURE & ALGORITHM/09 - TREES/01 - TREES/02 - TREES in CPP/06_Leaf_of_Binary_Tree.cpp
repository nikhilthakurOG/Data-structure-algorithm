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

        int LeafNodeCount(Node *p);
        int LeafNodeCount(){ return LeafNodeCount(Root); }

        int Deg1orDeg2NodeCount(Node *p);
        int Deg1orDeg2NodeCount(){ return Deg1orDeg2NodeCount(Root); }

        int Deg1NodeCount(Node *p);
        int Deg1NodeCount(){ return Deg1NodeCount(Root); }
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

// Function to Count the Leaf Node of Binary Tree
int Tree::LeafNodeCount(Node *p)
{
    int l, r;

    if(p != nullptr)
    {
        l = LeafNodeCount(p->lchild);
        r = LeafNodeCount(p->rchild);

        if(p->lchild == nullptr && p->rchild == nullptr)
            return l + r + 1;
        else
            return l + r;
    }
    return 0;
}

// Function to Count the Node with Degree 1 or 2 of Binary Tree
int Tree::Deg1orDeg2NodeCount(Node *p)
{
    int l, r;

    if(p != nullptr)
    {
        l = Deg1orDeg2NodeCount(p->lchild);
        r = Deg1orDeg2NodeCount(p->rchild);

        if(p->lchild != nullptr || p->rchild != nullptr)
            return l + r + 1;
        else
            return l + r;
    }
    return 0;
}

// Function to Count the Node with Degree 1 of Binary Tree
int Tree::Deg1NodeCount(Node *p)
{
    int l, r;

    if(p != nullptr)
    {
        l = Deg1NodeCount(p->lchild);
        r = Deg1NodeCount(p->rchild);

        if(p->lchild != nullptr ^ p->rchild != nullptr)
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

    cout << "of Leaf Nodes: " << bt.LeafNodeCount() << endl;

    cout << "of Degree 1 or Degree 2 Nodes: " << bt.Deg1orDeg2NodeCount() << endl;

    cout << "of Degree 1 Nodes: " << bt.Deg1NodeCount() << endl;

    return 0;
}
