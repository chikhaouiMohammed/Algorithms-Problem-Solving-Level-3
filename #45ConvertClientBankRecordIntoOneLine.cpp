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
    short AccountBalance;

};

stClientData ReadNewClient(stClientData ClientData){

    ClientData.AccountNumber = InputReaders::ReadString("Enter Account Number? ");
    ClientData.PinCode = InputReaders::ReadShortNumber("Enter PinCode? ");
    ClientData.FullName = InputReaders::ReadString("Enter Name? ");
    ClientData.PhoneNumber = InputReaders::ReadIntegerNumber("Enter Phone? ");
    ClientData.AccountBalance = InputReaders::ReadShortNumber("Enter AccountBalance? ");

    return ClientData;

}

string ConvertClientBankRecordIntoOneLine(stClientData ClientData, string delim){

    string S = "";
    S += ClientData.AccountNumber + delim;
    S += to_string(ClientData.PinCode) + delim;
    S += ClientData.FullName + delim;
    S += to_string(ClientData.PhoneNumber) + delim;
    S += to_string(ClientData.AccountBalance);

    return S;

}

int main()
{

    stClientData ClientData;

    cout << "Please Enter Client Data: \n";
    ClientData = ReadNewClient(ClientData);

    cout << "Client Record For Saving Is: \n" << ConvertClientBankRecordIntoOneLine(ClientData, "#//#") << endl ;
   

}