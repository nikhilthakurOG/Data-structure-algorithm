#include <stdio.h>

//  Function to Validate the String
int Valid(char *name)
{
    int i;
    for(i = 0; name[i] != '\0'; i++)
    {
        if(!((name[i] >= 65) && (name[i] <= 90)) && 
        !((name[i] >= 97) && (name[i] <= 122)) &&
        !((name[i] >= 48) && (name[i] <= 57))){
            return 0;
        }
    }
    return 1;
}

int main()
{
    //  Finding the Length of a String
    char s[] = "welcome";
    printf("The String is: %s\n", s);
    int i;
    for(i = 0; s[i] != '\0'; i++)
    {
    }
    printf("The Length of string is: %d\n", i);

    //  Changing case of a String
    char string1[] = "WELCOME";
    char string2[] = "welcome";

    printf("string1 = %s\n", string1);
    printf("string2 = %s\n", string2);

    //  Converting String of Lowercase to Uppercase
    for(i = 0; string1[i] != '\0'; i++)
    {
        string1[i] += 32;
    }
    printf("string1 = %s\n", string1);

    //  Converting String of Uppercase to Lowercase
    for(i = 0; string2[i] != '\0'; i++)
    {
        string2[i] -= 32;
    }
    printf("string2 = %s\n", string2);

    //  Toggle in Uppercase and Lowercase
    char C[] = "wElCome";
    printf("%s\n", C);
    for(i = 0; C[i] != '\0'; i++)
    {
        if((C[i] >= 65) && (C[i] <= 90))
            C[i] += 32;
        else if((C[i] >= 97) && (C[i] <= 122))
            C[i] -= 32;
    }
    printf("%s\n", C);

    //  Counting Consonants and Vowels in a String
    char D[] = "How are you";
    int vcount = 0;
    int ccount = 0;
    for(i = 0; D[i] != '\0'; i++)
    {
        if((D[i] == 'a') || (D[i] == 'e') || (D[i] == 'i') || (D[i] == 'o')
        || (D[i] == 'u') || (D[i] == 'A') || (D[i] == 'E') || (D[i] == 'I')
        || (D[i] == 'O') || (D[i] == 'U')){
            vcount++;
        }
        else if(((D[i] >= 65) && (D[i] <= 90)) || ((D[i] >= 97) && (D[i] <= 122))){
            ccount++;
        }
    }
    printf("Vowels are: %d\n", vcount);
    printf("Consonants are: %d\n", ccount);

    //  Counting Words in a String
    int word = 1;
    for(i = 0; D[i] != '\0'; i++)
    {
        if((D[i] == ' ') && (D[i - 1] != ' ')){
            word++;
        }
    }
    printf("Number of Words are: %d\n", word);

    //  Validate a String
    char *name = "Nik?321";
    if(Valid(name)){
        printf("Valid String");
    }
    else{
        printf("Invalid String");
    }

    return 0;
}
