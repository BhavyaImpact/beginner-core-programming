#include<iostream>
using namespace std;

int calculateSumOfDigit(int number)
{
    int digit = 0, product = 1;
    while(number != 0)
    {
       digit = number%10;
       product = product * digit;
       number = number/10;
    }
    return product;
}
int main()
{
    int number;
    cout<<"Enter a number :"<<endl;
    cin>>number;
    cout<<calculateSumOfDigit(number);
}