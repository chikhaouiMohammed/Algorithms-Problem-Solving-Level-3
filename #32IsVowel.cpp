#include <ctime>
#include <iostream>
#include <iomanip>
#include <string>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;

string ReadString()
{
    string S1;
    cout << "Please Enter Your String?\n";
    getline(cin, S1);
    return S1;
}



short CountLetter(string S1, char Letter, bool MatchCase = true)
{
    short Counter = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (MatchCase)
        {
            if (S1[i] == Letter)
                Counter++;
        }
        else
        {
            if (tolower(S1[i]) == tolower(Letter))
                Counter++;
        }
    }
    return Counter;
}

bool isVowel (char Letter){

    Ch1 = tolower(Ch1);

    return ( Letter == 'a' | Letter == 'e' | Letter == 'i' | Letter == 'o' | Letter == 'u');

}



int main()
{
   
    
    char Character = InputReaders::ReadCharacter("Please Enter a Character?");

    if(isVowel(Character))
        cout << "Yes Letter '" << Character << "' is vowel" << endl;
    else
        cout << "No Letter '" << Character << "' is Not vowel" << endl;

    
   
}