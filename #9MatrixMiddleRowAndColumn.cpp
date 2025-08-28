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

void PrintMiddleRowOfMatrix(int arr[3][3], int Rows, int Columns){

    short MiddleRow = Rows / 2;

    for(int j = 0; j < Rows; j++){
         printf(" %0*d ", 2, arr[MiddleRow][j]);
    }
        
         

}
void PrintMiddleColumnOfMatrix(int arr[3][3], int Rows, int Columns){

    short MiddleColumn = Columns / 2;

    for(int i = 0; i < Rows; i++){
         printf(" %0*d ", 2, arr[i][MiddleColumn]);
    }
        
         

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
    
    int Matrix1[3][3] ;
  
    //Filling and printing first array

    FillArrayWithRandomNumbers(Matrix1,3,3);

    cout << "Matrix1:\n";
    PrintArray(Matrix1,3,3);

    cout << "Middle Row of Matrix1 is:\n";
    PrintMiddleRowOfMatrix(Matrix1,3,3);

    cout << "\nMiddle Column of Matrix1 is:\n";
    PrintMiddleColumnOfMatrix(Matrix1,3,3);

    cout << endl;
   
    

}