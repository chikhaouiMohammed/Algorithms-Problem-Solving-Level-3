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

enum enWhatToCount { SmallLetters=0, CapitalLetters=1, All=3};

short CountLetterInAString(string S1, char Character)
{

    short Counter = 0;
    
    for( short i=0; i < S1.length(); i++ ){

        if( S1[i] == Character )
        Counter++;

    }
    
    return Counter;
}

int main()
{
    string S1 = InputReaders::ReadString("Please Enter Your String?");
    
    char Character = InputReaders::ReadCharacter("Please Enter a Character?");

    cout << "Letter '" << Character << "' Count = " <<  CountLetterInAString(S1,Character) << endl;


    
   
}