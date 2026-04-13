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

// Recursive Function for Preorder Traversal
void Preorder(struct Node *p)
{
    if(p)
    {
        printf("%d ", p->data);
        Preorder(p->lchild);
        Preorder(p->rchild);
    }
}

// Recursive Function for Inorder Traversal
void Inorder(struct Node *p)
{
    if(p)
    {
        Inorder(p->lchild);
        printf("%d ", p->data);
        Inorder(p->rchild);
    }
}

// Recursive Function for Postorder Traversal
void Postorder(struct Node *p)
{
    if(p)
    {
        Postorder(p->lchild);
        Postorder(p->rchild);
        printf("%d ", p->data);
    }
}

int main()
{
    TreeCreate();
    
    printf("\nPre Order: ");
    Preorder(Root);
    printf("\n");
    
    printf("In Order: ");
    Inorder(Root);
    printf("\n");
    
    printf("Post Order: ");
    Postorder(Root);
    printf("\n");

    return 0;
}
