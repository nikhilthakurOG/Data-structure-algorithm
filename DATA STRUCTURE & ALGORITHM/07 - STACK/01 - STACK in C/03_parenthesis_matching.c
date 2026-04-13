#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node
{
    char data;
    struct Node *next;
};

struct Node *Top = NULL; // Global variable

// Function to Push the Element in Stack
void Push(char x)
{
    struct Node *temp;
    temp = (struct Node *)malloc(sizeof(struct Node));

    if(temp == NULL)
        printf("Stack is Full\n");
    else
    {
        temp->data = x;
        temp->next = Top;
        Top = temp;
    }
}

// Function to Pop the Element from Stack
char Pop()
{
    struct Node *temp;
    char x = -1;

    if(Top == NULL)
        printf("Stack is Empty\n");
    else
    {
        temp = Top;
        Top = Top->next;
        x = temp->data;
        free(temp);
    }
    return x;
}

// Function to Check Stack is Empty or not
char isEmpty()
{
    return Top ? 0 : 1;
}

// Function to check if parentheses are balanced
int isBalanced(char *exp)
{
    for(int i = 0; exp[i] != '\0'; i++)
    {
        if(exp[i] == '(')
            Push(exp[i]);
        else if(exp[i] == ')')
        {
            if(isEmpty())
                return 0;
            Pop();
        }
    }
    if(isEmpty())
        return 1;
    else
        return 0;
}


int main()
{
    char *exp = "((a+b)*(c-d)))";

    if(isBalanced(exp))
        printf("The Parenthesis are Balanced\n");
    else
        printf("The Parenthesis are not Balanced\n");

    return 0;
}
