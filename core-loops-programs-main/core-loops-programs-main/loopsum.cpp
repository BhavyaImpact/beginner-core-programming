#include<iostream>
using namespace std;

int calculateSumOfDigit(int number)
{
    int digit = 0, sum = 0;
    while(number != 0)
    {
       digit = number%10;
       sum = sum + digit;
       number = number/10;
    }
    return sum;
}
int main()
{
    int number;
    cout<<"Enter a number :"<<endl;
    cin>>number;
    cout<<calculateSumOfDigit(number);
}