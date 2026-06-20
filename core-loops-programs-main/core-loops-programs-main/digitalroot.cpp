#include<iostream>
using namespace std;

int findDigitalRoot(int number)
{
    int digit = 0;

    while(number >= 9)
    {
        int sum = 0;
        while(number != 0)
    {
      digit = number % 10;
      number = number / 10;
      sum = sum + digit;
    } 
        number = sum;
    } 
    return number;
}
int main()
{
    int number;
    cout<<"Enter a number : "<<endl;
    cin>>number;
    cout<<findDigitalRoot(number);
}