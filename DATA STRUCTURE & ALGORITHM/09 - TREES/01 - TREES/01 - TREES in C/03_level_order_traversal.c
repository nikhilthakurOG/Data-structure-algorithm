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

// Iterative Function for Level Order Traversal
void Levelorder(struct Node *p)
{
    struct Queue q;
    Create(&q, 100);

    printf("%d ", p->data);
    Enqueue(&q, p);

    while(!isEmpty(q))
    {
        p = Dequeue(&q);
        if(p->lchild)
        {
            printf("%d ", p->lchild->data);
            Enqueue(&q, p->lchild);
        }
        if(p->rchild)
        {
            printf("%d ", p->rchild->data);
            Enqueue(&q, p->rchild);
        }
    }
}

int main()
{
    TreeCreate();
    
    printf("\nLevel Order: ");
    Levelorder(Root);
    printf("\n");
    
    return 0;
}
