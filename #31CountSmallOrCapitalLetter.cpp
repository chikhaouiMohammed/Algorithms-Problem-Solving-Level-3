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

char InvertCharacterCase( char Character ){

    return (isupper(Character) ? tolower(Character) : toupper(Character));
    
}



int main()
{
    string S1 = InputReaders::ReadString("Please Enter Your String?");
    
    char Character = InputReaders::ReadCharacter("Please Enter a Character?");

    cout << "Letter '" << Character << "' Count = " <<  CountLetter(S1,Character) << endl;
    cout << "Letter '" << Character << " Or " << InvertCharacterCase(Character) << "' Count = " <<  CountLetter(S1,Character, false) << endl;

    
   
}