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



bool CheckIdentityMatrix(int Matrix1[3][3], int Rows, int Columns ){

    for(int i = 0; i < Rows; i++)
        for(int j = 0; j < Columns; j++){
            if( i == j && Matrix1[i][j] != 1)
                return false;
            else if(i != j && Matrix1[i][j] != 0){
                return false;
            }
        }
            
        

    return true;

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
        {1,0,0},
        {0,1,0},
        {0,0,1},
    };
  
    //Filling and printing first array

    //FillArrayWithRandomNumbers(Matrix1,3,3);

    cout << "Matrix1:\n";
    PrintArray(Matrix1,3,3);

    


    if(CheckIdentityMatrix(Matrix1, 3,3))
        cout << "YES: Matrix is identity.";
        
    else 
        cout << "NO: Matrix is NOT identity.";
    

    cout << endl;
   
    

}