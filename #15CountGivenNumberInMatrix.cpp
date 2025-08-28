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
        {9,1,12},
        {0,9,1},
        {0,9,9},
    };
  
    int NumberToCount;


    cout << "Matrix1:\n";
    PrintArray(Matrix1,3,3);

    NumberToCount = InputReaders::ReadIntegerNumber("Enter the number to count in the matrix ?");


    cout << "Number " << NumberToCount << " count in matrix is " << CountGivenNumberInMatrix(Matrix1, NumberToCount, 3, 3) ;
   
    cout << endl;
    

}