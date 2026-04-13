#include <stdio.h>
#include <stdlib.h>
#include "myQueue.h"

// Global Variable
struct Node *Root = NULL;

// function to Create Binary Tree
void TreeCreate()
{
    struct Node *p, *temp;
    int x;
    struct Queue q;
    Create(&q, 100);

    printf("Enter Root Value: ");
    scanf("%d", &x);
    Root = (struct Node *)malloc(sizeof(struct Node));
    Root->data = x;
    Root->lchild = Root->rchild = NULL;
    Enqueue(&q, Root);

    while(!isEmpty(q))
    {
        p = Dequeue(&q);
        printf("Enter Left Child of %d : ", p->data);
        scanf("%d", &x);
        if(x != -1)
        {
            temp = (struct Node *)malloc(sizeof(struct Node));
            temp->data = x;
            temp->lchild = temp->rchild = NULL;
            p->lchild = temp;
            Enqueue(&q, temp);
        }
        printf("Enter Right Child of %d : ", p->data);
        scanf("%d", &x);
        if(x != -1)
        {
            temp = (struct Node *)malloc(sizeof(struct Node));
            temp->data = x;
            temp->lchild = temp->rchild = NULL;
            p->rchild = temp;
            Enqueue(&q, temp);
        }
        printf("\n");
    }
}

// Function for Preorder Traversal
void Preorder(struct Node *p)
{
    if(p)
    {
        printf("%d ", p->data);
        Preorder(p->lchild);
        Preorder(p->rchild);
    }
}

// Function for Inorder Traversal
void Inorder(struct Node *p)
{
    if(p)
    {
        Inorder(p->lchild);
        printf("%d ", p->data);
        Inorder(p->rchild);
    }
}

// Function for Postorder Traversal
void Postorder(struct Node *p)
{
    if(p)
    {
        Postorder(p->lchild);
        Postorder(p->rchild);
        printf("%d ", p->data);
    }
}

// Recursive Function for Counting Number of Nodes in Binary Tree
int Count(struct Node *root)
{
    if(root)
        return Count(root->lchild) + Count(root->rchild) + 1;
    return 0;
}

// Recursive Function for Finding Height of Binary Tree
int Height(struct Node *root)
{
    int x = 0, y = 0;
    if(root == 0)
        return 0;
    x = Height(root->lchild);
    y = Height(root->rchild);
    if(x > y)
        return x + 1;
    else
        return y + 1;
}

int main()
{
    TreeCreate();
    
    printf("Count: %d", Count(Root));
    printf("Height: %d", Height(Root));
    
    return 0;
}
