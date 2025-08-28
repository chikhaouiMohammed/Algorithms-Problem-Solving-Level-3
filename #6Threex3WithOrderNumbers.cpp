#pragma warning(disable : 4996)

#include <ctime>
#include <iostream>
#include <iomanip>
#include "Header Files/Generators.h"

using namespace std;


void FillArrayWithOrderedNumbers(int arr[3][3], int Rows, int Columns ){

    short number = 1;

    for(int i=0; i<Rows; i++){
        for(int j=0; j<Columns; j++){
            arr[i][j] = number;
            number++;
        }
        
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


int main() {
    
    int randomArr [3][3];
    int arr[3];

    FillArrayWithOrderedNumbers(randomArr,3,3);

    cout << "The following is 3x3 ordered matrix:\n";
    PrintArray(randomArr,3,3);

    

}