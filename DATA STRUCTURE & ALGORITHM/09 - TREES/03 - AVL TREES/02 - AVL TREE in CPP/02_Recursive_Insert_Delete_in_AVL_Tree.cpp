#include <iostream>
using namespace std;

// Node Class Definition
class Node
{
    public:
        Node *lchild;
        int data;
        int height;
        Node *rchild;
};

// AVL Tree Class Definition
class AVL
{
    public:
        Node *Root;

        AVL(){ Root = nullptr; }

        // Helper Methods for Inserting and Deleting
        int NodeHeight(Node *p);
        int BalanceFactor(Node *p);
        Node *InPredecessor(Node *p);
        Node *InSuccessor(Node *p);

        Node *LLRotation(Node *p);
        Node *LRRotation(Node *p);
        Node *RRRotation(Node *p);
        Node *RLRotation(Node *p);

        // Insert
        Node *RInsert(Node *p, int key);

        // Traversal
        void Inorder(Node *p);
        void Inorder(){ Inorder(Root); }
        Node *getRoot(){ return Root; }

        // Delete
        Node *RDelete(Node *p, int key);
};

// Function to Get Height of AVL Tree
int AVL::NodeHeight(struct Node *p)
{
    int hl, hr;
    hl = (p && p->lchild) ? p->lchild->height : 0;
    hr = (p && p->rchild) ? p->rchild->height : 0;

    return hl > hr ? hl + 1 : hr + 1;
}

// Function to Get Balance Factor of AVL Tree
int AVL::BalanceFactor(struct Node *p)
{
    int hl, hr;
    hl = (p && p->lchild) ? p->lchild->height : 0;
    hr = (p && p->rchild) ? p->rchild->height : 0;

    return hl - hr;
}

// Function For LL-Rotation in AVL Tree
Node * AVL::LLRotation(Node *p)
{
    Node *pl = p->lchild;
    Node *plr = pl->rchild;

    pl->rchild = p;
    p->lchild = plr;

    // Update Height
    p->height = NodeHeight(p);
    pl->height = NodeHeight(pl);
    
    // Update Root
    if(Root == p)
        Root = pl;

    return pl;
}

// Function For LR-Rotation in AVL Tree
Node * AVL::LRRotation(Node *p)
{
    Node *pl = p->lchild;
    Node *plr = pl->rchild;

    pl->rchild = plr->lchild;
    p->lchild = plr->rchild;

    plr->lchild = pl;
    plr->rchild = p;

    // Update Height
    pl->height = NodeHeight(pl);
    p->height = NodeHeight(p);
    plr->height = NodeHeight(plr);
    
    // Update Root
    if(Root == p)
        Root = plr;

    return plr;
}

// Function For RR-Rotation in AVL Tree
Node * AVL::RRRotation(Node *p)
{
    Node *pr = p->rchild;
    Node *prl = pr->lchild;

    pr->lchild = p;
    p->rchild = prl;

    // Update Height
    p->height = NodeHeight(p);
    pr->height = NodeHeight(pr);
    
    // Update Root
    if(Root == p)
        Root = pr;

    return pr;
}

// Function For RL-Rotation in AVL Tree
Node * AVL::RLRotation(Node *p)
{
    Node *pr = p->rchild;
    Node *prl = pr->lchild;

    pr->lchild = prl->rchild;
    p->rchild = prl->lchild;

    prl->lchild = p;
    prl->rchild = pr;

    // Update Height
    pr->height = NodeHeight(pr);
    p->height = NodeHeight(p);
    prl->height = NodeHeight(prl);
    
    // Update Root
    if(Root == p)
        Root = prl;

    return prl;
}

// Function to Get Inorder Predecessor of Given Element
Node *AVL::InPredecessor(Node *p)
{
    while(p && p->rchild != nullptr)
    {
        p = p->rchild;
    }

    return p;
}

// Function to Get Inorder Successor of Given Element
Node *AVL::InSuccessor(Node *p)
{
    while(p && p->lchild != nullptr)
    {
        p = p->lchild;
    }

    return p;
}

// Recursive Function to Insert in AVL
Node * AVL::RInsert(Node *p, int key)
{
    Node *temp;

    // Root is Empty
    if(p == nullptr)
    {
        temp = new Node;
        temp->data = key;
        temp->lchild = nullptr;
        temp->rchild = nullptr;
        temp->height = 1; // Starting height from 1 onwards instead of 0
        return temp;
    }

    if(key < p->data){
        p->lchild = RInsert(p->lchild, key); }
    else if(key > p->data){
        p->rchild = RInsert(p->rchild, key); }

    // Update Height
    p->height = NodeHeight(p);

    // Balance Factor and Rotation
    if((BalanceFactor(p) == 2) && (BalanceFactor(p->lchild) == 1)){
        return LLRotation(p); }
    else if((BalanceFactor(p) == 2) && (BalanceFactor(p->lchild) == -1)){
        return LRRotation(p); }
    else if((BalanceFactor(p) == -2) && (BalanceFactor(p->rchild) == -1)){
        return RRRotation(p); }
    else if((BalanceFactor(p) == -2) && (BalanceFactor(p->rchild) == 1)){
        return RLRotation(p); }

    return p;
}

// Recursive Function to Delete Node in AVL
Node *AVL::RDelete(Node *p, int key)
{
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
        Node *q;

        if(NodeHeight(p->lchild) > NodeHeight(p->rchild))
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

    // Update Height
    p->height = NodeHeight(p);

    // Balance Factor and Rotation
    if((BalanceFactor(p) == 2) && (BalanceFactor(p->lchild) == 0)){    // L0 Rotation
        return LLRotation(p); }
    else if((BalanceFactor(p) == 2) && (BalanceFactor(p->lchild) == 1)){      // L1 Rotation
        return LRRotation(p); }
    else if((BalanceFactor(p) == 2) && (BalanceFactor(p->lchild) == -1)){     // L-1 Rotation
        return LRRotation(p); }
    else if((BalanceFactor(p) == -2) && (BalanceFactor(p->rchild) == 0)){      // R0 Rotation
        return RRRotation(p); }
    else if((BalanceFactor(p) == -2) && (BalanceFactor(p->rchild) == 1)){      // R1 Rotation
        return RLRotation(p); }
    else if((BalanceFactor(p) == -2) && (BalanceFactor(p->rchild) == -1)){      // R-1 Rotation
        return RRRotation(p); }

    return p;
}

// Function to Get Inorder Traversal in AVL
void AVL::Inorder(Node *p)
{
    if(p)
    {
        Inorder(p->lchild);
        cout << p->data << " " << flush;
        Inorder(p->rchild);
    }
}

int main()
{
    AVL tree;
    int A[] = {10, 20, 30, 25, 28, 27, 5};

    for(int i = 0; i < (sizeof(A) / sizeof(A[0])); i++)
    {
        tree.Root = tree.RInsert(tree.Root, A[i]);
    }

    tree.Inorder();
    cout << endl;
    
    tree.RDelete(tree.Root, 28);

    tree.Inorder();
    cout << endl;
    
    return 0;
}
