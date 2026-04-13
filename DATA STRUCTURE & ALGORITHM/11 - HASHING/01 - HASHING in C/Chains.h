#ifndef Chains_h
#define Chains_h
#include <stdlib.h>

// Node Structure
struct Node
{
    int data;
    struct Node *next;
};

// Function to Insert the Elements in Sorted Order
void SortedInsert(struct Node **H, int x)
{
    struct Node *temp;
    struct Node *p = *H, *q = NULL;

    temp = (struct Node *)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = NULL;

    if(*H == NULL)
        *H = temp;
    else
    {
        while(p && p->data < x)
        {
            q = p;
            p = p->next;
        }
        if(p == *H)
        {
            temp->next = *H;
            *H = temp;
        }
        else
        {
            temp->next = q->next;
            q->next = temp;
        }
    }
}

// Function to Search Element
struct Node *Search(struct Node *p, int key)
{
    while(p != NULL)
    {
        if(key == p->data){
            return p;
        }
        p = p->next;
    }

    return NULL;
}

#endif
