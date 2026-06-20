#include<iostream>
using namespace std;

int sumOfFibonacci(int number)
{
    int digit1 = 0, digit2 = 1, sum = 0;

    for(int i = 1 ; i <= number ; i++)
    {
        sum = sum + digit1;
        int nextDigit = digit1 + digit2;
        digit1 = digit2;
        digit2 = nextDigit;
    }
    cout<<sum;
    return 0;
}
int main()
{
    int number;
    cout<<"Enter a number :";
    cin>>number;

    sumOfFibonacci(number);
}