#pragma warning(disable : 4996)

#include <ctime>
#include <iostream>
#include <iomanip>
#include <string>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;




string LowerCaseTheFirstLetterOfEachWordInString( string Sentence ){


    bool isFirstLetter = true;

    for(short i = 0; i < Sentence.length(); i++){
        if(Sentence[i] != ' ' && isFirstLetter ){
            Sentence[i] = tolower(Sentence[i]);
        }
        isFirstLetter = Sentence[i] == ' ' ? true : false;
    }

    return Sentence;

}


void PrintMatrix (int arr[3][3], int Rows, int Columns ){

    
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf(" %0*d ", 2, arr[i][j]);
        }
        cout << endl;
    }

}

void PrintArray(short arr[10], short arrLength){

    for(short i = 0; i < arrLength; i++){
        cout << setw(3) << arr[i];
    }

}


int main() {
    
   
    string Sentence = InputReaders::ReadString("Please Enter Your String ?");

    cout << "String to converstion:\n";

    Sentence = LowerCaseTheFirstLetterOfEachWordInString(Sentence);

    cout << Sentence;
   

   cout << endl;

    

}