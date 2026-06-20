#include<iostream>
using namespace std;

int main()
{
  int var1, var2;
  cout<<"type variable 1: ";
  cin>>var1;
  cout<<"type variable 2: ";
  cin>>var2;

  cout<<"before swap: "<<var1<<endl<< var2<<endl;

  var2 = var2 - var1;
  var1 = var1 + var2;
  var2 = var1 - var2;

  cout<<"after swap: "<<var1<<endl<< var2<<endl;

  return 0;

}