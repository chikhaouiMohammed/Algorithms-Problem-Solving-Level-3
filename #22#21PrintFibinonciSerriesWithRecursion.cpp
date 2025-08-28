#pragma warning(disable : 4996)

#include <ctime>
#include <iostream>
#include <iomanip>
#include "Header Files/Generators.h"
#include "Header Files/InputReaders.h"

using namespace std;




void PrintFibonanciSeriesWithRecursion( short Number, short prev1, short prev2 ){

        int FabNumber = 0;

        if(Number > 0){
            FabNumber = prev2 + prev1;
            prev2 = prev1;
            prev1 = FabNumber;

            cout << setw(3) << FabNumber;

            PrintFibonanciSeriesWithRecursion(Number - 1, prev1, prev2);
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

void PrintArray(short arr[10], short arrLength){

    for(short i = 0; i < arrLength; i++){
        cout << setw(3) << arr[i];
    }

}


int main() {
    
   
    

    PrintFibonanciSeriesWithRecursion(10, 0, 1);

    
   

   cout << endl;

    

}