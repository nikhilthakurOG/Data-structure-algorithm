#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Structure definition
struct Node
{
    int coeff;
    int exp;
    struct Node *next;
};

struct Node *poly = NULL;

// Function to Create Polynomial using Linked List
void Create()
{
    struct Node *temp, *last = NULL;
    int num;

    printf("Enter number of terms: ");
    scanf("%d", &num);
    printf("Enter each term with coefficient and exponent:\n\n");

    for(int i = 0; i < num; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        scanf("%d%d", &temp->coeff, &temp->exp);
        temp->next = NULL;

        if(poly == NULL)
            poly = last = temp;
        else
        {
            last->next = temp;
            last = temp;
        }
    }
}

// Function to Display the Polynomial
void Display(struct Node *p)
{
    while(p)
    {
        printf("%dx%d", p->coeff, p->exp);
        p = p->next;
        if(p) printf(" + ");
    }
    printf("\n");
}

// Function to Evaluate the value of Polynomial
long Eval(struct Node *p, int x)
{
    long val = 0;

    while(p)
    {
        val += p->coeff * pow(x, p->exp);
        p = p->next;
    }
    return val;
}

int main()
{
    Create();

    Display(poly);

    printf("%ld\n", Eval(poly, 3));

    return 0;
}
