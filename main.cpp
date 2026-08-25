#include<iostream>
#include<string>

using namespace std;

bool True(string id){
   cout<<"true "<<id<<endl;
   return true;
   }
bool False(string id){
   cout<<"false "<<id<<endl;
   return false;

      }

int main()
{
  bool result;
  result = False("A") || False("B") && False("C");
    return 0;
}
