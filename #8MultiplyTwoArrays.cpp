#pragma warning(disable : 4996)

#include <ctime>
#include <iostream>
#include <iomanip>
#include "Header Files/Generators.h"

using namespace std;


void FillArrayWithRandomNumbers(int arr[3][3], int Rows, int Columns ){

    for(int i=0; i<Rows; i++){
        for(int j=0; j<Columns; j++){
            arr[i][j] = Generators::RandomNumber(1,100);
        }
    }

}

void MultiplyTwoMatrices(int firstArr[3][3], int secondArr[3][3], int resultArr[3][3], int Rows, int Columns){

    for(int i = 0; i < Rows; i++){
        for(int j=0; j < Columns; j++){
            resultArr[i][j] = firstArr[i][j] * secondArr[i][j];
        }
    }

}


void PrintArray (int arr[3][3], int Rows, int Columns ){

    

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout << setw(6) << arr[i][j] << " " ;
        }
        cout << endl;
    }
}


int main() {
    
    int firstArr[3][3], secondArr[3][3], resultArr[3][3] ;
  
    //Filling and printing first array

    FillArrayWithRandomNumbers(firstArr,3,3);

    cout << "Matrix1:\n";
    PrintArray(firstArr,3,3);

    //Filling and printing second array

    FillArrayWithRandomNumbers(secondArr,3,3);

    cout << "Matrix2:\n";
    PrintArray(secondArr,3,3);
   
    MultiplyTwoMatrices(firstArr, secondArr, resultArr, 3, 3);

    cout << "Results:\n";
    PrintArray(resultArr,3,3);
    

}