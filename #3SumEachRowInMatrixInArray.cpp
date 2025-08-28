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

int RowSum(int arr[3][3], int RowsNumber, int Columns){

    int sum = 0;

    
        for(int j=0; j<Columns;j++){
            sum += arr[RowsNumber][j];
        }

        return sum;
    

}

void FillEachRowSumInArray(int arr[3][3], int Rows, int Columns, int ResultArr[3]){

    int sum = 0;

    for(int i=0; i<3; i++){
       
        ResultArr[i] = RowSum(arr, i, Columns);
        
    }

}



void PrintArray (int arr[3][3], int Rows, int Columns ){

    

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout << setw(3) << arr[i][j] << " " ;
        }
        cout << endl;
    }
}

void prinOneDimentionalArray(int arr[3], int arrLength){
    for(int i=0; i<arrLength; i++){
        cout << "Row " << i+1 << " Sum = " << arr[i] << endl;
    }
}

int main() {
    
    int randomArr [3][3];
    int arr[3];

    FillArrayWithRandomNumbers(randomArr,3,3);

    cout << "The following is 3x3 random matrix:\n";
    PrintArray(randomArr,3,3);

    FillEachRowSumInArray(randomArr, 3, 3, arr);

    cout << "The following is the sum of each row int the matrix:\n";
    prinOneDimentionalArray(arr,3);

}