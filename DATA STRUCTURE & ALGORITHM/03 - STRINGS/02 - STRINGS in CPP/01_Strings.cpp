#include <iostream>
#include <string>
using namespace std;

//  Function to Validate the String
int Valid(string name)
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
    string s = "welcome";
    cout << "The String is: " << s << endl;
    int i;
    for(i = 0; s[i] != '\0'; i++)
    {
    }
    cout << "The Length of string is: " << i << endl;

    //  Changing case of a String
    string str1 = "WELCOME";
    string str2 = "welcome";

    cout << "string1 = "<< str1 << endl;
    cout << "string2 = "<< str2 << endl;

    //  Converting String of Lowercase to Uppercase
    for(i = 0; str1[i] != '\0'; i++)
    {
        str1[i] += 32;
    }
    cout << "string1 = " << str1 << endl;

    //  Converting String of Uppercase to Lowercase
    for(i = 0; str2[i] != '\0'; i++)
    {
        str2[i] -= 32;
    }
    cout << "string2 = " << str2 << endl;

    //  Toggle in Uppercase and Lowercase
    string C = "wElCome";
    cout << C << endl;
    for(i = 0; C[i] != '\0'; i++)
    {
        if((C[i] >= 65) && (C[i] <= 90))
            C[i] += 32;
        else if((C[i] >= 97) && (C[i] <= 122))
            C[i] -= 32;
    }
    cout << C << endl;

    //  Counting Consonants and Vowels in a String
    string D = "How are you";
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
    cout << "Vowels are: " << vcount << endl;
    cout << "Consonants are: " << ccount << endl;

    //  Counting Words in a String
    int word = 1;
    for(i = 0; D[i] != '\0'; i++)
    {
        if((D[i] == ' ') && (D[i - 1] != ' ')){
            word++;
        }
    }
    cout << "Number of Words are: " << word << endl;

    //  Validate a String
    string name = "Nik?321";
    if(Valid(name)){
        cout << "Valid String" << endl;
    }
    else{
        cout << "Invalid String" << endl;
    }

    return 0;
}
