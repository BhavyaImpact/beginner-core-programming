#include<iostream>
using namespace std;

int addDigit(int number)
{
    int sum = 0 , product = 1;

    while(number != 0)
    {
        int digit = number % 10;
        sum = sum + digit;
        product = product * digit;
        number = number / 10;
    }
    return sum + product;
}
int main()
{
    int number;
    cout<<"Enter a number :";
    cin>>number;
    
    int result = addDigit(number);

    if(result == number)
    {
        cout<<"Special Number";
    }
    else
    {
        cout<<"Not Special Number";
    }
}