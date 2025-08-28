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

int SumOfMatrix(int arr[3][3], int Rows, int Columns){

    int sum = 0;

    for(int i = 0; i < Rows; i++)
        for(int j = 0; j < Columns; j++)
            sum += arr[i][j];
        
    return sum;

}

bool Check2MatricesEquality(int Matrix1[3][3], int Matrix2[3][3], int Rows, int Columns ){

    return (SumOfMatrix(Matrix1,Rows,Columns) == SumOfMatrix(Matrix2,Rows,Columns));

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
    
    int Matrix1[3][3], Matrix2[3][3] ;
  
    //Filling and printing first array

    FillArrayWithRandomNumbers(Matrix1,3,3);

    cout << "Matrix1:\n";
    PrintArray(Matrix1,3,3);

    //Filling and printing second array

    FillArrayWithRandomNumbers(Matrix2,3,3);

    cout << "Matrix2:\n";
    PrintArray(Matrix2,3,3);


    if(Check2MatricesEquality(Matrix1, Matrix2, 3,3))
        cout << "YES: both matrices are equal.";
        
    else 
        cout << "NO: the matrices are NOT equal.";
    

    cout << endl;
   
    

}