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

    Letter = tolower(Letter);

    return ( Letter == 'a' | Letter == 'e' | Letter == 'i' | Letter == 'o' | Letter == 'u');

}

short CountVowels(string S){

    short counter=0;

    for(short i=0; i<S.length(); i++){
        if(isVowel(S[i]))
            counter++;
    }

    return counter;
}


char InvertCharacterCase( char Character ){

    return (isupper(Character) ? tolower(Character) : toupper(Character));
    
}



int main()
{
   
    
   string S = InputReaders::ReadString("Please Enter Your String?");

   cout << "Number of vowel is: " << CountVowels(S) << endl;

    
   return 0;
}