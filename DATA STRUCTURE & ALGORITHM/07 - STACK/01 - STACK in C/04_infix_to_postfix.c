#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

// Function to Convert Infix to Postfix Expression
char * InToPost(char *infix)
{
    int i = 0, j = 0;
    char *postfix;
    long len = strlen(infix);
    postfix = (char *)malloc((len + 2) * sizeof(char));     // 2 means one space of \0 and other for #

    while(infix[i] != '\0')
    {
        if(isOperand(infix[i]))
            postfix[j++] = infix[i++];
        else
        {
            if(Top == NULL || Pre(infix[i]) > Pre(Top->data))
                Push(infix[i++]);
            else
                postfix[j++] = Pop();
        }
    }
    // for remaining Characters in infix
    while(Top != NULL)
        postfix[j++] = Pop();
    postfix[j] = '\0';

    return postfix;
}

int main()
{
    char *infix = "a+b*c-d/e";
    // Stack is initially Empty so we push # symbol so it does not give error 
    Push('#');
    
    char *postfix = InToPost(infix);
    
    printf("Infix Expression is a+b*c-d/e\n");

    printf("%s ", postfix);

    return 0;
}
