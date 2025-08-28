#include <ctime>
#include <iostream>
#include <iomanip>
#include <string>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;

string joinString(vector <string> vWords, string delim){

    string S;

    for(string &s : vWords){


        S = S + s + delim ;

    }

    return S.substr(0, S.length() - delim.length());

}


int main()
{
   
    
   vector <string> vWords = {"Mohammed", "Fadi", "Ali", "Maher"};

   
    cout << joinString(vWords, ",") << endl;
   

  


    
   return 0;
}