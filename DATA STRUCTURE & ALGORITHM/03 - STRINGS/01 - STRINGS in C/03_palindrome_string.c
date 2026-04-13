#include <stdio.h>

int main()
{
    //  Comparing String
    char A[] = "Painter";
    char B[] = "Painting";

    printf("First String is: %s and Second String is: %s\n", A, B);
    
    int i,j;
    for(i = 0,j = 0; (A[i] != '\0') && (B[j] != '\0'); i++, j++)
    {
        if(A[i] != B[j])
            break;
    }
    if(A[i] == B[j]){
        printf("Both Strings are Equal\n");
    }
    else if(A[i] < B[j]){
        printf("First is Smaller than Second\n");
    }
    else{
        printf("First is Greater than Second\n");
    }


    // Checking Palindrome
    char C[] = "madam";
    char D[7];

    //  Reversing the String
    int k,l;
    for(k = 0; C[k] != '\0'; k++){
    }
    k = k - 1;
    for(l = 0; k >= 0; k--, l++)
    {
        D[l] = C[k];
    }
    D[l] = '\0';
    printf("C String is: %s\n", C);
    printf("D String is: %s\n", D);

    //  Comparing the String
    for(k = 0, l = 0; (C[k] != '\0') && (D[l] != '\0'); k++, l++)
    {
        if(C[k] != D[l])
            break;
    }
    if(C[k] == D[l]){
        printf("It's a Palindrome");
    }

    return 0;
}
