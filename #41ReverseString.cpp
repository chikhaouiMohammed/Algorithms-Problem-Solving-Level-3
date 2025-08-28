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

string ReverseString (string S){

    string ReversedString ;
    string delim = " ";
    vector <string> vString ;
    vString = SplitEachWordInAVector(S,delim);
    
    vector<string>::iterator iter = vString.end(); 

    while (iter != vString.begin())
    {

        --iter;

        ReversedString += *iter + " ";

    }
    

    return ReversedString = ReversedString.substr(0, S.length() - delim.length());

}


int main()
{
   
    
   string S = InputReaders::ReadString("Please Enter Your String?");
  
   cout << "\nString after reversing words :\n";

   S = ReverseString(S);
   cout << S << endl;


    
   return 0;
}