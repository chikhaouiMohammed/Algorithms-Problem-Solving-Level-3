#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>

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

void PrintClientRecord(sClient Client){

    cout << "| " << left << setw(15) << Client.AccountNumber;
    cout << "| " << left << setw(10) << Client.PinCode;
    cout << "| " << left << setw(40) << Client.Name;
    cout << "| " << left << setw(12) << Client.Phone;
    cout << "| " << left << setw(12) << Client.AccountBalance;



}

void PrintAllClientsData(vector <sClient> vClients)
{
    cout << "\n\t\t\tClient List (" << vClients.size() << ") Client(s).";
    cout << "\n____________________________________________________________________________________________________\n" << endl;
    
    cout << "| " << left << setw(15) << "Account Number";
    cout << "| " << left << setw(10) << "Pin Code";
    cout << "| " << left << setw(40) << "Client Name";
    cout << "| " << left << setw(12) << "Phone";
    cout << "| " << left << setw(12) << "Balance";
    cout << "\n____________________________________________________________________________________________________\n" << endl;

    for (sClient Client : vClients)
    {
        PrintClientRecord(Client);
        cout << endl;
    }
    
    cout << "\n____________________________________________________________________________________________________\n";
    cout << "____________________________________________________________________________________________________\n" << endl;
}


int main()
{
    
   
    vector <sClient> vClientData;
    vClientData = LoadClientsDataToVector(ClientsFileName);
    PrintAllClientsData(vClientData);
    
    
    return 0;
}