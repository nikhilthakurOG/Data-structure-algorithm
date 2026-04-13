#include <stdio.h>
#include <stdlib.h>

struct Node
{
    struct Node *lchild;
    int data;
    struct Node *rchild;
};

struct Node *Root = NULL;

// Recursive Function to Insert Elements in BST
struct Node * RInsert(struct Node *p, int key)
{
    struct Node *temp;

    if(p == NULL)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = key;
        temp->lchild = NULL;
        temp->rchild = NULL;
        return temp;
    }

    if(key < p->data)
        p->lchild = RInsert(p->lchild, key);
    else if(key > p->data)
        p->rchild = RInsert(p->rchild, key);
    return p;
}

// Function to Find the Height of BST
int Height(struct Node *p)
{
    int x, y;
    if(p == NULL)
        return 0;
    x = Height(p->lchild);
    y = Height(p->rchild);

    return x > y ? x + 1:y + 1;
}

// Function to Find the Inorder Predecessor of BST
struct Node * InPredecessor(struct Node *p)
{
    while(p && p->rchild != NULL)
        p = p->rchild;
    
    return p;
}

// Function to Find the Inorder Successor of BST
struct Node * InSuccessor(struct Node *p)
{
    while(p && p->lchild != NULL)
        p = p->lchild;
    
    return p;
}

// Recursive Function to Delete Element from BST
struct Node * RDelete(struct Node *p, int key)
{
    struct Node *q;

    if(p == NULL)
        return NULL;
    if(p->lchild == NULL && p->rchild == NULL)
    {
        if(p == Root)
            Root = NULL;
        free(p);
        return NULL;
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

// Function to Search Element in BST
struct Node * Search(int key)
{
    struct Node *temp = Root;

    while(temp != NULL)
    {
        if(key == temp->data)
            return temp;
        else if(key < temp->data)
            temp = temp->lchild;
        else
            temp = temp->rchild;
    }
    return NULL;

}

// Recursive Function to Search Element in BST
struct Node * RSearch(struct Node *temp, int key)
{
    if(temp == NULL)
        return NULL;
    
    if(key == temp->data)
        return temp;
    else if(key < temp->data)
        return RSearch(temp->lchild, key);
    else
        return RSearch(temp->rchild, key);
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
    struct Node *t;

    Root = RInsert(Root, 10);
    RInsert(Root, 5);
    RInsert(Root, 20);
    RInsert(Root, 8);
    RInsert(Root, 30);

    RDelete(Root, 20);

    RInorder(Root);
    printf("\n");

    t = Search(20);
    if(t != NULL)
        printf("Element %d is Found\n", t->data);
    else
        printf("Element is not Found\n");

    t = Search(3);
    if(t != NULL)
        printf("Element %d is Found\n", t->data);
    else
        printf("Element is not Found\n");
        
    t = RSearch(Root, 8);
    if(t != NULL)
        printf("Element %d is Found\n", t->data);
    else
        printf("Element is not Found\n");

    t = RSearch(Root, 100);
    if(t != NULL)
        printf("Element %d is Found\n", t->data);
    else
        printf("Element is not Found\n");

    return 0;
}
