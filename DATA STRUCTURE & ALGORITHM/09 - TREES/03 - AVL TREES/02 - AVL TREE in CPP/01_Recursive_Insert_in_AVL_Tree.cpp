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

        // Helper Methods for Inserting
        int NodeHeight(Node *p);
        int BalanceFactor(Node *p);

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
    // LL-Rotation
    AVL tll;

    tll.Root = tll.RInsert(tll.Root, 30);
    tll.Root = tll.RInsert(tll.Root, 20);
    tll.Root = tll.RInsert(tll.Root, 10);

    tll.Inorder();
    cout << endl;
    cout << tll.Root->data << endl << endl;

    // LR-Rotation
    AVL tlr;

    tlr.Root = tlr.RInsert(tlr.Root, 50);
    tlr.Root = tlr.RInsert(tlr.Root, 10);
    tlr.Root = tlr.RInsert(tlr.Root, 20);

    tlr.Inorder();
    cout << endl;
    cout << tlr.Root->data << endl << endl;

    // RR-Rotation
    AVL trr;

    trr.Root = trr.RInsert(trr.Root, 10);
    trr.Root = trr.RInsert(trr.Root, 20);
    trr.Root = trr.RInsert(trr.Root, 30);

    trr.Inorder();
    cout << endl;
    cout << trr.Root->data << endl << endl;

    // RL-Rotation
    AVL trl;

    trl.Root = trl.RInsert(trl.Root, 20);
    trl.Root = trl.RInsert(trl.Root, 50);
    trl.Root = trl.RInsert(trl.Root, 30);

    trl.Inorder();
    cout << endl;
    cout << trl.Root->data << endl << endl;
    
    return 0;
}
