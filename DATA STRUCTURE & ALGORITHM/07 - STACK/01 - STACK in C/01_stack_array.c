#include <stdio.h>
#include <stdlib.h>

// Stack Structure definition
struct Stack
{
    int size;
    int top;
    int *S;
};

// Function to Create Stack
void Create(struct Stack *st)
{
    printf("Enter the Size of Stack: ");
    scanf("%d", &st->size);
    st->top = -1;
    st->S = (int *)malloc(st->size * sizeof(int));
}

// Function to Display Stack
void Display(struct Stack st)
{
    for(int i = st.top; i >= 0; i--)
        printf("%d ", st.S[i]);
    printf("\n");
}

// Function to Push the Element in Stack
void Push(struct Stack *st, int x)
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
int Pop(struct Stack *st)
{
    int x = -1;

    if(st->top == -1)
        printf("Stack Underflow\n");
    else{
        x = st->S[st->top--];}
    return x;
}

// Function to Peek the Element in Stack
int Peek(struct Stack st, int index)
{
    int x = -1;

    if((st.top - index + 1) < 0)
        printf("Invalid Index\n");
    x = st.S[(st.top - index + 1)];

    return x;
}

// Function to Check Stack is Empty or not
int isEmpty(struct Stack st)
{
    if(st.top == -1)
        return 1;
    else
        return 0;
}

// Function to Check Stack is Full or not
int isFull(struct Stack st)
{
    if(st.top == (st.size - 1))
        return 1;
    else
        return 0;
}

// Function to Get top most value of Stack
int StackTop(struct Stack st)
{
    if(!isEmpty(st))
        return st.S[st.top];
    return -1;
}

int main()
{
    struct Stack st;

    Create(&st);

    Push(&st, 10);
    Push(&st, 20);
    Push(&st, 30);
    Push(&st, 40);
    Push(&st, 50);
    // Push(&st, 60);

    printf("Deleted Value is %d\n", Pop(&st));

    printf("Peek Value is %d\n", Peek(st, 3));

    if(isEmpty(st))
        printf("The Stack is Empty\n");
    else
        printf("The Stack is not Empty\n");

    if(isFull(st))
        printf("The Stack is Full\n");
    else
        printf("The Stack is not Full\n");

    printf("Top Most Value is: %d\n", StackTop(st));

    Display(st);

    return 0;
}
