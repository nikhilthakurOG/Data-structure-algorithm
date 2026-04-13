#include <stdio.h>
#include <stdlib.h>

struct Node
{
    struct Node *lchild;
    int data;
    int height;
    struct Node *rchild;
};

struct Node *Root = NULL;

// Function to Get Height of AVL Tree
int NodeHeight(struct Node *p)
{
    int hl, hr;
    hl = p && p->lchild ? p->lchild->height : 0;
    hr = p && p->rchild ? p->rchild->height : 0;

    return hl > hr ? hl + 1 : hr + 1;
}

// Function to Get Balance Factor of AVL Tree
int BalanceFactor(struct Node *p)
{
    int hl, hr;
    hl = p && p->lchild ? p->lchild->height : 0;
    hr = p && p->rchild ? p->rchild->height : 0;

    return hl - hr;
}

// Function For LL-Rotation in AVL Tree
struct Node * LLRotation(struct Node *p)
{
    struct Node *pl = p->lchild;
    struct Node *plr = pl->rchild;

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
struct Node * LRRotation(struct Node *p)
{
    struct Node *pl = p->lchild;
    struct Node *plr = pl->rchild;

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
struct Node * RRRotation(struct Node *p)
{
    struct Node *pr = p->rchild;
    struct Node *prl = pr->lchild;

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
struct Node * RLRotation(struct Node *p)
{
    struct Node *pr = p->rchild;
    struct Node *prl = pr->lchild;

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

// Recursive Function to Insert Elements in AVL Tree
struct Node * RInsert(struct Node *p, int key)
{
    struct Node *temp;

    if(p == NULL)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = key;
        temp->height = 1;
        temp->lchild = NULL;
        temp->rchild = NULL;
        return temp;
    }

    if(key < p->data)
        p->lchild = RInsert(p->lchild, key);
    else if(key > p->data)
        p->rchild = RInsert(p->rchild, key);

    p->height = NodeHeight(p);

    if(BalanceFactor(p) == 2 && BalanceFactor(p->lchild) == 1)
        return LLRotation(p);
    else if(BalanceFactor(p) == 2 && BalanceFactor(p->lchild) == -1)
        return LRRotation(p);
    else if(BalanceFactor(p) == -2 && BalanceFactor(p->rchild) == -1)
        return RRRotation(p);
    else if(BalanceFactor(p) == -2 && BalanceFactor(p->rchild) == 1)
        return RLRotation(p);
    return p;
}

// Recursive Function for Inorder traversal
void RInorder(struct Node *p)
{
    if(p)
    {
        RInorder(p->lchild);
        printf("%d ", p->data);
        RInorder(p->rchild);
    }
}

int main()
{
    // // LL-Rotation
    // Root = RInsert(Root, 10);
    // RInsert(Root, 5);
    // RInsert(Root, 2);

    // RInorder(Root);
    // printf("\n");

    // // LR-Rotation
    // Root = RInsert(Root, 50);
    // RInsert(Root, 10);
    // RInsert(Root, 20);

    // RInorder(Root);
    // printf("\n");

    // // RR-Rotation
    // Root = RInsert(Root, 10);
    // RInsert(Root, 20);
    // RInsert(Root, 30);

    // RInorder(Root);
    // printf("\n");

    // RL-Rotation
    Root = RInsert(Root, 60);
    RInsert(Root, 70);
    RInsert(Root, 65);

    RInorder(Root);
    printf("\n");

    return 0;
}
