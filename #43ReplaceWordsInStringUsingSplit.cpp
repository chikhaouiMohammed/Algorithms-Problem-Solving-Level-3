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

string LowerAllString(string S1)
{
   for (short i = 0; i < S1.length(); i++)
   {
       S1[i] = tolower(S1[i]);
   }
   return S1;
}

string joinString(vector <string> vWords, string delim){

    string S;

    for(string &s : vWords){


        S = S + s + delim ;

    }

    return S.substr(0, S.length() - delim.length());

}

string ReplaceWordsInStringUsingSplit (string S, string StringToReplace, string sReplaceTo, bool isMatchCase = true){

    vector <string> vString;

    string FinalReplacedString = "";

    string delim = " ";


    vString = SplitEachWordInAVector(S,delim);

   

    short pos = S.find(StringToReplace);

    for( string &s : vString ){

        if(isMatchCase){
            if( s == StringToReplace )
                s = sReplaceTo;
        }
        else {

            if(LowerAllString(s) == LowerAllString(StringToReplace))
                s = sReplaceTo;

        }

    }

    return joinString(vString, delim);
    

}


int main()
{
   
    
    string S = InputReaders::ReadString("Please Enter Your String?");
    string StringToReplace = "Algeria";
    string ReplaceTo = "USA";

    cout << "\nOriginal String :\n" << S << endl;

    cout << "Replace with match case:\n" << ReplaceWordsInStringUsingSplit(S, StringToReplace, ReplaceTo) << endl;
    cout << "Replace with dont match case:\n" << ReplaceWordsInStringUsingSplit(S, StringToReplace, ReplaceTo, false) << endl;



    
   return 0;
}