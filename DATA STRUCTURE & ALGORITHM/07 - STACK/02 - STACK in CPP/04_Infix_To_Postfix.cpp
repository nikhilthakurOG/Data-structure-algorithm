#include <iostream>
#include <cstring>
#include <stack>
using namespace std;

// Function for Precedence outside from Stack
int outPre(char x)
{
    if(x == '+' || x == '-')
        return 1;
    else if(x == '*' || x == '/')
        return 3;
    else if(x == '^')
        return 6;
    else if(x == '(')
        return 7;
    else if(x == ')')
        return 0;
    return -1;
}

// Function for Precedence inside Stack
int inPre(char x)
{
    if(x == '+' || x == '-')
        return 2;
    else if(x == '*' || x == '/')
        return 4;
    else if(x == '^')
        return 5;
    else if(x == '(')
        return 0;
    return -1;
}

// Function to Check Operand
int isOperand(char x)
{
    if(x == '+' || x == '-' || x == '*' || x == '/' || x == '^' || x == '(' || x == ')')
        return 0;
    return 1;
}

// Function to Convert Infix to Postfix Expression
char *Convert(char *infix)
{
    char *postfix = new char[strlen(infix) + 1];
    stack<char> stk;

    int i = 0, j = 0;

    while(infix[i] != '\0')
    {
        if(isOperand(infix[i]))
        {
            postfix[j++] = infix[i++];
        }
        else
        {
            if(infix[i] == ')')
            {
                while(!stk.empty() && stk.top() != '(')
                {
                    postfix[j++] = stk.top();
                    stk.pop();
                }
                stk.pop(); // pop '('
                i++;
            }
            else if(stk.empty() || outPre(infix[i]) > inPre(stk.top()))
            {
                stk.push(infix[i++]);
            }
            else
            {
                postfix[j++] = stk.top();
                stk.pop();
            }
        }
    }

    while(!stk.empty())
    {
        postfix[j++] = stk.top();
        stk.pop();
    }

    postfix[j] = '\0';
    return postfix;
}


int main()
{
    char infix[] = "((a+b)*c)-d^e^f";

    cout << "Infix Expression: ((a+b)*c)-d^e^f" << endl;

    cout << Convert(infix) << endl;

    return 0;
}
