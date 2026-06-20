#include<iostream>
using namespace std;

int greatestCommonFactor(int number1 , int  number2)
{
    while( number2 != 0)
    {
        int temp = number1 % number2;
        number1 = number2;
        number2 = temp;
    }
    cout<<"The GCD is = "<<" "<<number1;
    return 0;
}
int main()
{
    int  number1 , number2;
    cout<<"Enter two numbers : ";
    cin>>number1;
    cin>>number2;

    greatestCommonFactor(number1 , number2);
}