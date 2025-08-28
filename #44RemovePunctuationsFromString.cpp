#include <string>
#include <iostream>
#include <vector>

using namespace std;

bool ispunct(char c)
{
    return (c >= 33 && c <= 47) || 
           (c >= 58 && c <= 64) || 
           (c >= 91 && c <= 96) || 
           (c >= 123 && c <= 126);
}

string RemovePunctuationsFromString(string S1)
{
   string S2 = "";
   
   for (short i = 0; i < S1.length(); i++)
   {
       if (!ispunct(S1[i]))
       {
           S2 += S1[i];
       }
   }
   
   return S2;
}

int main()
{
   string S1 = "Welcome to Jordan, Jordan is a nice country; it's amazing.";
   
   cout << "Original String:\n" << S1;
   cout << "\n\nPunctuations Removed:\n" << RemovePunctuationsFromString(S1) << endl; 
   

}