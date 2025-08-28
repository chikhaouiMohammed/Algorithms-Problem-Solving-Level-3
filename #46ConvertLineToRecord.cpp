#include <string>
#include <iostream>
#include <vector>
#include "Header Files/InputReaders.h"

using namespace std;

struct stClientData {

    string AccountNumber;
    short PinCode;
    string FullName;
    int PhoneNumber;
    double AccountBalance;

};



vector <string> SplitEachWordInAVector(string S, string delim ){

    vector <string> vString;
    string SWord;
    short pos = 0;
  

    while((pos = S.find(delim)) != std::string::npos){

        SWord = S.substr(0, pos);

        if(SWord != "")
            
            vString.push_back(SWord);

        S.erase(0, pos + delim.length());

    }

    if(S != ""){
        vString.push_back(S);
     
    }

    return vString;

}

stClientData ConvertLineToRecord( string S, string delim){

    stClientData ClientData;

    vector <string> vString;
    vString = SplitEachWordInAVector(S, delim);
    
    
    ClientData.AccountNumber = vString[0];
    
    ClientData.PinCode = (short) stoi(vString[1]);
    
    ClientData.FullName = vString[2];
    
    ClientData.PhoneNumber = (int) stoi(vString[3]);
    
    ClientData.AccountBalance = (double) stod(vString[4]);
    

    return ClientData;

}

void PrintClientData(stClientData ClientData){

    cout << "Acount Number: " << ClientData.AccountNumber;
    cout << "\nPin Code     : " << ClientData.PinCode;
    cout << "\nName           : " << ClientData.FullName;
    cout << "\nPhone          : " << ClientData.PhoneNumber;
    cout << "\nAccount Balance: " << ClientData.AccountBalance;

}

int main()
{

    string stLine = "A150#//#1234#//#Mohammed Abu-Hadhoud#//#079999#//#5270.000000"; 
    stClientData ClientData;

    ClientData = ConvertLineToRecord(stLine,"#//#");

    cout << "The Following is the extracted client record:\n";
    PrintClientData(ClientData);
    cout << endl;

    

    
   

}