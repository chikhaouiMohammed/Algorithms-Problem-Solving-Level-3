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

int ColSum(int arr[3][3], int Rows, int ColNumber){

    int sum = 0;

    
        for(int i=0; i<Rows;i++){
            sum += arr[i][ColNumber];
        }

        return sum;
    

}

void PrintEachColumnSum(int arr[3][3], int Rows, int Columns){

    int sum = 0;

    for(int j=0; j<3; j++){
       
        cout << "Col " << j+1 << " Sum = " << ColSum(arr,3,j) << endl;
        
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
    
    int randomArr [3][3];

    FillArrayWithRandomNumbers(randomArr,3,3);

    cout << "The following is 3x3 random matrix:\n";
    PrintArray(randomArr,3,3);

    cout << "The following is the sum of each column int the matrix:\n";
    PrintEachColumnSum(randomArr,3,3);

}