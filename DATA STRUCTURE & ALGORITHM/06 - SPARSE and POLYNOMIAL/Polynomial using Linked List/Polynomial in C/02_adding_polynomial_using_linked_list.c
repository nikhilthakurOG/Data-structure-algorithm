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

struct Node *poly1 = NULL;
struct Node *poly2 = NULL;
struct Node *result = NULL;

// Function to Create Polynomial using Linked List
void Create(struct Node **poly)
{
    struct Node *temp, *last = NULL;
    int num;

    printf("Enter number of terms: ");
    scanf("%d", &num);
    printf("Enter each term with coefficient and exponent (in descending order of exp):\n\n");

    for(int i = 0; i < num; i++)
    {
        temp = (struct Node *)malloc(sizeof(struct Node));
        scanf("%d%d", &temp->coeff, &temp->exp);
        temp->next = NULL;

        if(*poly == NULL)
            *poly = last = temp;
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

// Function to Add two Polynomials
void Add(struct Node *p, struct Node *q)
{
    struct Node *last = NULL;

    while(p && q)
    {
        struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
        temp->next = NULL;

        if(p->exp > q->exp)
        {
            temp->coeff = p->coeff;
            temp->exp = p->exp;
            p = p->next;
        }
        else if(p->exp < q->exp)
        {
            temp->coeff = q->coeff;
            temp->exp = q->exp;
            q = q->next;
        }
        else
        {
            temp->coeff = p->coeff + q->coeff;
            temp->exp = p->exp;
            p = p->next;
            q = q->next;
        }

        if(temp->coeff != 0)    // avoid zero terms
        {
            if(result == NULL)
                result = last = temp;
            else
            {
                last->next = temp;
                last = temp;
            }
        }
        else
            free(temp);
    }
    // Remaining terms of p
    while(p)
    {
        struct Node *temp = (struct Node*)malloc(sizeof(struct Node));
        temp->coeff = p->coeff;
        temp->exp = p->exp;
        temp->next = NULL;

        if(result == NULL) result = last = temp;
        else { last->next = temp; last = temp; }

        p = p->next;
    }

    // Remaining terms of q
    while(q)
    {
        struct Node *temp = (struct Node*)malloc(sizeof(struct Node));
        temp->coeff = q->coeff;
        temp->exp = q->exp;
        temp->next = NULL;

        if(result == NULL) result = last = temp;
        else { last->next = temp; last = temp; }

        q = q->next;
    }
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
    printf("\nCreate Polynomial 1:\n");
    Create(&poly1);

    printf("\nCreate Polynomial 2:\n");
    Create(&poly2);

    printf("\nPolynomial 1: ");
    Display(poly1);

    printf("Polynomial 2: ");
    Display(poly2);

    Add(poly1, poly2);

    printf("\nResult = ");
    Display(result);

    printf("\nValue of Result Polynomial when x=3: %ld\n", Eval(result , 3));
    
    return 0;
}
