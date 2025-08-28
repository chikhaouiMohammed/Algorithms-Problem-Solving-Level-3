#pragma warning(disable : 4996)

#include <ctime>
#include <iostream>
#include <iomanip>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;




void FillWithFibonacciSeries(short arr[10], short arrLength ){

    short prev1, prev2;
    prev1 = 1;
    prev2 = 1;
    arr[0] = prev1;
    arr[1] = prev2;

    for(short i = 2; i < arrLength; i++){

        arr[i] = prev1 + prev2;
        prev1 = arr[i - 1];
        prev2 = arr[i];

    }

}


void PrintMatrix (int arr[3][3], int Rows, int Columns ){

    
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf(" %0*d ", 2, arr[i][j]);
        }
        cout << endl;
    }

}

void PrintFabonacciUsingLoop(short Number){

    int FabNumber = 0;
    int prev1 = 1, prev2 = 0;

    cout << setw(3) << prev1;

    for(short i = 1; i < Number; i++){
        
        FabNumber = prev1 + prev2;
        cout << setw(3) << FabNumber;
        prev2 = prev1;
        prev1 = FabNumber;

    }

}


int main() {
    
   
    

    

    
   PrintFabonacciUsingLoop(10);

   cout << endl;

    

}