#include <ctime>
#include <iostream>
#include <iomanip>
#include <string>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;

string joinString(vector <string> vWords , string delim){

    string S;

    for(string &s : vWords){


        S = S + s + delim ;

    }

    return S.substr(0, S.length() - delim.length());

}
string joinString(string arrString[] ,short length,  string delim){

    string S;

    for(short i=0 ; i < length; i++){


        S = S + arrString[i] + delim ;

    }

    return S.substr(0, S.length() - delim.length());

}


int main()
{
   
    
   vector <string> vWords = {"Mohammed", "Fadi", "Ali", "Maher"};
   string arr[4] = {"Mohammed", "Fadi", "Ali", "Maher"};

   cout << "Vector after join:\n";
   cout << joinString(vWords, ",") << endl;

   cout << "Array after join:\n";
   cout << joinString(arr, 4, ",") << endl;
  


    
   return 0;
}