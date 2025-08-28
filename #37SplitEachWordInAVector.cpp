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

void printVector(vector <string> &vString ){
    
    for(string &Word : vString){
        cout << Word << endl;
    }

}

int main()
{
   
    
   string S = InputReaders::ReadString("Please Enter Your String?");

   vector <string> vString;

   vString = SplitEachWordInAVector(S," ");

   cout << "Tokens : " << vString.size() << endl;
   printVector(vString);

    
   return 0;
}