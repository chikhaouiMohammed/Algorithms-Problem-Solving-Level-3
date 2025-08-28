#pragma warning(disable : 4996)

#include <ctime>
#include <iostream>
#include <iomanip>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;


void FillArrayWithRandomNumbers(int arr[3][3], int Rows, int Columns ){

    for(int i=0; i<Rows; i++){
        for(int j=0; j<Columns; j++){
            arr[i][j] = Generators::RandomNumber(1,100);
        }
    }

}

short CountGivenNumberInMatrix(int Matrix[3][3],int GivenNumber, int Rows, int Columns){
    short counter = 0;
    for(int i = 0; i < Rows; i++){
        for(int j = 0; j < Columns; j++){
            if(Matrix[i][j] == GivenNumber)
            counter++;
        }
    }

    return counter;

}

bool IsNumberExistInMatrix(int Matrix[3][3],int GivenNumber, int Rows, int Columns){

    for(int i = 0; i < Rows; i++){
        for(int j = 0; j < Columns; j++){
            if(GivenNumber == Matrix[i][j])
            return true;
        }
    }

    return false;

}


void PrintArray (int arr[3][3], int Rows, int Columns ){

    

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf(" %0*d ", 2, arr[i][j]);
        }
        cout << endl;
    }
}


int main() {
    
    int Matrix1[3][3] = {
        {0,0,12},
        {0,0,1},
        {0,0,9},
    };
  
    int Number;


    cout << "Matrix1:\n";
    PrintArray(Matrix1,3,3);

    Number = InputReaders::ReadIntegerNumber("Please enter the number to look for in matrix?");

    if(IsNumberExistInMatrix(Matrix1,Number, 3, 3))
        cout << "Yes: It is there\n";
    else 
        cout << "No: It is NOT there\n";

   
    cout << endl;
    

}