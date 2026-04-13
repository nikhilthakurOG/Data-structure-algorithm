#include <stdio.h>

int main()
{
    //  Checking if Two Strings are Anagram (Distinct Letters)
    char A[] = "decimal";
    char B[] = "medical";

    int i, H[26] = {0};
    for(i = 0; A[i] != '\0'; i++){
        H[A[i] - 97] += 1;
    }

    for(i = 0; B[i] != '\0'; i++)
    {
        H[A[i] - 97] -= 1;
        if((H[A[i] - 97]) < 0)
        {
            printf("It's not Anagram\n");
            break;
        }
    }
    
    if(B[i] == '\0'){
        printf("It's Anagram\n");
    }

    return 0;
}