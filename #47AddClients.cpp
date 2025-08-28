#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

const string ClientsFileName = "Clients.txt";

struct sClient
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
};

string ConvertRecordToLine(sClient Client, string Seperator = "##")
{
    string stClientRecord = "";
    stClientRecord += Client.AccountNumber + Seperator;
    stClientRecord += Client.PinCode + Seperator;
    stClientRecord += Client.Name + Seperator;
    stClientRecord += Client.Phone + Seperator;
    stClientRecord += to_string(Client.AccountBalance);
    return stClientRecord;
}

void AddDataLineToFile(string FileName, string stDataLine)
{
    fstream MyFile;
    MyFile.open(FileName, ios::out | ios::app);
    if (MyFile.is_open())
    {
        MyFile << stDataLine << endl;
        MyFile.close();
    }
}

sClient ReadNewClient()
{
    sClient Client;
    cout << "Enter Account Number? ";
    getline(cin >> ws, Client.AccountNumber);
    cout << "Enter PinCode? ";
    getline(cin, Client.PinCode);
    cout << "Enter Name? ";
    getline(cin, Client.Name);
    cout << "Enter Phone? ";
    getline(cin, Client.Phone);
    cout << "Enter AccountBalance? ";
    cin >> Client.AccountBalance;
    return Client;
}

void AddNewClientToFile(string FileName, string sDataLine){

    fstream MyFile;
    
    MyFile.open(FileName, ios::out | ios::app);

    if(MyFile.is_open()){

        MyFile << sDataLine << endl; 
        MyFile.close();

    }

}

void AddNewClient(){

    sClient Client;
    Client = ReadNewClient();
    AddNewClientToFile(ClientsFileName, ConvertRecordToLine(Client,"#//#"));

}

void AddClients(){

    char AddClient = 'y';

    while (AddClient == 'y' || AddClient == 'Y')
    {
        cout << "Add New Client:\n";
        AddNewClient();
        cout << "Do you want to add more client ? ";
        cin >> AddClient;
        
    }
    

}


int main()
{
    AddClients();

    return 0;
}