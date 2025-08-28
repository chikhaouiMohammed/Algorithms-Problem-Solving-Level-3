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

bool IsNumberExistInMatrix(int Matrix[3][3], int GivenNumber, int Rows, int Columns){

    for(int i = 0; i < Rows; i++){
        for(int j = 0; j < Columns; j++){
            if(GivenNumber == Matrix[i][j])
            return true;
        }
    }

    return false;

}

void PrintIntersectedNumberInTwoMatrices(int Matrix1[3][3], int Matrix2[3][3], int Rows, int Columns ){

    for(int i = 0; i < Rows; i++){
        for(int j = 0; j < Columns; j++){
            if(IsNumberExistInMatrix(Matrix2, Matrix1[i][j], 3, 3))
                cout << setw(5) << Matrix1[i][j] ;
        }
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
    
    int Matrix1[3][3] = { {77,5,12}, {22,20,1}, {1,0,9} };
    int Matrix2[3][3] = { {5,80,90}, {22,77,1}, {10,8,33} };


    cout << "Matrix1:\n";
    PrintArray(Matrix1,3,3);

    cout << "Matrix2:\n";
    PrintArray(Matrix2,3,3);
   

    cout << "Intersected Numbers are:\n";
    PrintIntersectedNumberInTwoMatrices(Matrix1,Matrix2,3,3);

   
    cout << endl;
    

}