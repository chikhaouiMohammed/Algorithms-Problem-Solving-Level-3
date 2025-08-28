#include <ctime>
#include <iostream>
#include <iomanip>
#include <string>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;


void PrintEachWordInLine(string S){

    string delim = " ";
    string SWord;
    short pos = 0;

    cout << "Your String Words are:\n\n";

    while((pos = S.find(delim)) != std::string::npos){

        SWord = S.substr(0, pos);

        if(SWord != "")
            cout << SWord << endl;

        S.erase(0, pos + delim.length());

    }

    if(S != ""){
        cout << S << endl;
    }

}

int main()
{
   
    
   string S = InputReaders::ReadString("Please Enter Your String?");

   PrintEachWordInLine(S);

    
   return 0;
}