#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure definition
struct Node
{
    int data;
    struct Node *next;
};

struct Node *Top = NULL; // Global variable

// Function to Push the Element in Stack
void Push(int x)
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
int Pop()
{
    struct Node *temp;
    int x = -1;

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

// Function to Display the Element of Stack
void Display()
{
    struct Node *p;
    p = Top;
    
    while(p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

// Function for Precedence
int Pre(char x)
{
    if(x == '+' || x == '-')
        return 1;
    else if(x == '*' || x == '/')
        return 2;
    return 0;
}

// Function to Check Operand
int isOperand(char x)
{
    if(x == '+' || x == '-' || x == '*' || x == '/')
        return 0;
    return 1;
}

// Function to Evaluate the Postfix Expression
int Eval(char *postfix)
{
    int i = 0;
    int x1, x2, result;

    for(i = 0; postfix[i] != '\0'; i++)
    {
        if(isOperand(postfix[i]))
            Push(postfix[i] - '0');
        else
        {
            x2 = Pop();
            x1 = Pop();
            
            switch(postfix[i])
            {
                case '+': result = x1 + x2; break;
                case '-': result = x1 - x2; break;
                case '*': result = x1 * x2; break;
                case '/': result = x1 / x2; break;
            }
            Push(result);
        }
    }
    return Top->data;
}

int main()
{
    char *postfix = "234*+82/-";

    printf("Postfix Expression is 234*+82/-\n");
    
    printf("Result is %d\n", Eval(postfix));

    return 0;
}
