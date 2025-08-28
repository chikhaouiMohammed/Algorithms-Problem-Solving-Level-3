#pragma warning(disable : 4996)

#include <ctime>
#include <iostream>
#include <iomanip>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;




bool IsMatrixPalindrome(int Matrix[3][3], int Rows, int Columns){

    for(short i = 0; i < Rows; i++){
       
        for(short j = 0; j < Columns/2; j++){
            if(Matrix[i][j] != Matrix[i][Columns - 1 -j])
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
    
    int Matrix1[3][3] = { {1,2,1}, {5,5,5}, {7,3,7} };
    int Matrix2[3][3] = { {1,2,1}, {5,5,5}, {7,3,8} };


    cout << "Matrix1:\n";
    PrintArray(Matrix1,3,3);

   
    if(IsMatrixPalindrome(Matrix1,3,3))
        cout << "Yes: Matrix is palindrome." << endl;
    else 
    cout << "No: Matrix its NOT palindrome." << endl;
    

   

    

}