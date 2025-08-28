#include <ctime>
#include <iostream>
#include <iomanip>
#include <string>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;


string TrimLeft(string S){

   

    for(short i=0; i<S.length(); i++){

        if(S[i] != ' '){
            
            return S.substr(i, S.length() - i);

        }

    }

    return S;

}

string TrimRight(string S){

    if(S[0] != ' ' ){
        return S;
    }

    for(short i=S.length(); i>0; i--){

        if(S[i] != ' '){
            return S.substr(0, i + 1);
        }

    }
    return S;

}

string Trim(string S){

    return TrimLeft(TrimRight(S));

}


int main()
{
   
    
   string S = InputReaders::ReadString("String   =   ");

   

   cout << "Trim Left = " << TrimLeft(S) << endl;

   cout << "Trim Right = " << TrimRight(S) << endl;
  
   cout << "Trim     = " << Trim(S) << endl; 


    
   return 0;
}