#pragma warning(disable : 4996)

#include <ctime>
#include <iostream>
#include <iomanip>
#include <string>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;


char InvertCharacterCase( char Character ){

    return (isupper(Character) ? tolower(Character) : toupper(Character));
    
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
    
   
    char Character = InputReaders::ReadCharacter("Please Enter a Character ?");



    cout << "\n\nCharacter after inverting case:\n";

    Character = InvertCharacterCase(Character);

  
    cout << Character << endl;

    

}