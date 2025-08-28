#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>
#include "Header Files/InputReaders.h"

using namespace std;

const string ClientsFileName = "Clients.txt";

struct sClient
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
    bool isMarkedAsDeleted = false;
    bool isMarkForUpdate = false;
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

void SaveVectorToFile(string FileName, vector <string> vFileContent ){

    fstream MyFile;

    MyFile.open(FileName, ios::out); //Write Mode

    string Line;

    for(string &Line : vFileContent){

        if(Line != ""){
            MyFile << Line << endl;
        }

    }

    MyFile.close();

}

string ConvertClientBankRecordIntoOneLine(sClient Client, string Seperator = "##")
{
    string stClientRecord = "";
    stClientRecord += Client.AccountNumber + Seperator;
    stClientRecord += Client.PinCode + Seperator;
    stClientRecord += Client.Name + Seperator;
    stClientRecord += Client.Phone + Seperator;
    stClientRecord += to_string(Client.AccountBalance);
    
    return stClientRecord;
}


sClient ConvertLineToRecord( string S, string delim){

    sClient ClientData;

    vector <string> vString;
    vString = SplitEachWordInAVector(S, delim);
    
    
    ClientData.AccountNumber = vString[0];
    
    ClientData.PinCode = vString[1];
    
    ClientData.Name = vString[2];
    
    ClientData.Phone = vString[3];
    
    ClientData.AccountBalance = stod(vString[4]);
    

    return ClientData;

}

vector <sClient> LoadClientsDataToVector( string FileName ){

    vector <sClient> vClient;
    sClient Client;
    fstream MyFile;
    MyFile.open(FileName, ios::in);

    string Line;

    while (std::getline(MyFile, Line))
    {

      Client = ConvertLineToRecord(Line, "#//#");
      vClient.push_back(Client);

    }

   
    return vClient;
}

void PrintClientCard(sClient Client){

    cout << left << setw(20) << "Account Number :" << Client.AccountNumber;
    cout << left << setw(20) << "\nPin Code :" << Client.PinCode;
    cout << left << setw(20) << "\nName :" << Client.Name;
    cout << left << setw(20) << "\nPhone :" << Client.Phone;
    cout << left << setw(20) << "\nAccount Balance :" << Client.AccountBalance;

}

bool FindClientByAccountNumber(sClient &Client, vector <sClient> vClients, string AccountNumber){


    for(sClient &c : vClients){

        if( c.AccountNumber == AccountNumber ){
            Client = c;
            return true;
        }
        
    }
    return false;


}



sClient ChangeClientRecord(string AccountNumber ){

    sClient Client;
        
        Client.AccountNumber = AccountNumber;
        cout << "Enter PinCode? ";
        getline(cin >> ws, Client.PinCode);
        cout << "Enter Name? ";
        getline(cin, Client.Name);
        cout << "Enter Phone? ";
        getline(cin, Client.Phone);
        cout << "Enter AccountBalance? ";
        cin >> Client.AccountBalance;
        return Client;

}

vector <sClient> SaveClientsIntoFile ( vector <sClient> vClients, string FileName, string AccountNumber ){

    fstream MyFile;

    MyFile.open(FileName, ios::out); //Override

    string Line = "";

    if(MyFile.is_open()){

        for (sClient &C : vClients){

            Line = ConvertClientBankRecordIntoOneLine(C, "#//#");
            MyFile << Line << endl;

        }

        MyFile.close();

    }

    return vClients;

}



bool UpdateClientByAccountNumber( string AccountNumber, vector <sClient> &vClients, sClient Client ){

    char Answer = 'n';

    if(FindClientByAccountNumber(Client, vClients, AccountNumber)){

        cout << "The Following are the client details:\n";
        PrintClientCard(Client);
        cout << "Are You Sure You Want To Delete This Client? y/n ?  ";
        cin >> Answer;

        if(Answer == 'y' || Answer == 'Y'){


            for( sClient &c : vClients ){

                if(c.AccountNumber == AccountNumber){

                    c = ChangeClientRecord(AccountNumber);
                    break;

                }

            }

            SaveClientsIntoFile(vClients, ClientsFileName, AccountNumber);

            //Refresh
            vClients = LoadClientsDataToVector(ClientsFileName);

            cout << "Client Updated Successfully.";
            return true;

        }

    }
    else{

        cout << "Client With Account Number (" << AccountNumber << ") Not Found!";

    }

    return false;

}


int main()
{
    sClient Client;
    string AccountNumber = InputReaders::ReadString("Please enter AccountNumber?  ") ;
    vector <sClient> vClients = LoadClientsDataToVector(ClientsFileName);

    UpdateClientByAccountNumber(AccountNumber,vClients,Client);

    cout << endl;
    
    
    return 0;
}