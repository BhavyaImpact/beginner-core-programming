#include<iostream>
using namespace std;

bool isPerfectNumber(int number)   
{
    int sum = 0;

  for(int i = 1 ; i < number ; i++)
  {
    if(number % i == 0)
    {
        sum = sum + i;
    }
  }
   return (sum == number);
}
int main()
{
    int number;
    cout<<"Enter a number :";
    cin>>number;

    bool result = isPerfectNumber(number);
    if(result)
        cout << "Perfect Number";
    else
        cout << "Not Perfect Number";
}