#include <ctime>
#include <iostream>
#include <iomanip>
#include <string>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;


vector <string> SplitEachWordInAVector(string S, string delim ){

    vector <string> vString;
    string SWord;
    short pos = 0;
  

    while((pos = S.find(delim)) != std::string::npos){

        SWord = S.substr(0, pos);

        if(SWord != "")
            
            vString.push_back(SWord);

        S.erase(0, pos + delim.length());

    }

    if(S != ""){
        vString.push_back(S);
     
    }

    return vString;

}

string ReplaceWordsUsingBuiledInFunction (string S, string StringToReplace, string sReplaceTo){

    short pos = S.find(StringToReplace);

    while(pos != std::string::npos){

        S = S.replace(pos, StringToReplace.length(), sReplaceTo);
        pos = S.find(StringToReplace);

    }
    return S;

}


int main()
{
   
    
    string S = InputReaders::ReadString("Please Enter Your String?");
    string StringToReplace = "Algeria";
    string ReplaceTo = "USA";

    cout << "\nOriginal String :\n" << S << endl;

    cout << "String After Replace:\n";
    cout << ReplaceWordsUsingBuiledInFunction(S,StringToReplace, ReplaceTo) << endl;



    
   return 0;
}