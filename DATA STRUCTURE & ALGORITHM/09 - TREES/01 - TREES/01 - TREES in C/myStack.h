#include <stdio.h>
#include <stdlib.h>

// Stack Structure definition
struct Stack
{
    int size;
    int top;
    struct Node **S;
};

// Function to Create Stack
void StackCreate(struct Stack *st, int size)
{
    st->size = size;
    st->top = -1;
    st->S = (struct Node **)malloc(st->size * sizeof(struct Node*));
}

// Function to Push the Element in Stack
void Push(struct Stack *st, struct Node *x)
{
    if(st->top == st->size - 1)
        printf("Stack Overflow\n");
    else
    {
        st->top++;
        st->S[st->top] = x;
    }
}

// Function to Pop the Element in Stack
struct Node * Pop(struct Stack *st)
{
    struct Node *x = NULL;

    if(st->top == -1)
        printf("Stack Underflow\n");
    else{
        x = st->S[st->top--];}
    return x;
}

// Function to Check Stack is Empty or not
int isEmptyStack(struct Stack st)
{
    if(st.top == -1)
        return 1;
    else
        return 0;
}

// Function to Check Stack is Full or not
int isFullStack(struct Stack st)
{
    if(st.top == (st.size - 1))
        return 1;
    else
        return 0;
}
