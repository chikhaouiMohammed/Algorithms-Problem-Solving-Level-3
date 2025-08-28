#include <ctime>
#include <iostream>
#include <iomanip>
#include <string>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;


short HowManyWordsInString(string S){

    string delim = " ";
    string SWord;
    short pos = 0;
    short counter =0;

    while((pos = S.find(delim)) != std::string::npos){

        SWord = S.substr(0, pos);

        if(SWord != "")
            counter++;

        S.erase(0, pos + delim.length());

    }

    if(S != ""){
        counter++;
    }

    return counter;

}

int main()
{
   
    
   string S = InputReaders::ReadString("Please Enter Your String?");

   cout << "The number of words in your string is : " << HowManyWordsInString(S) << endl;

    
   return 0;
}