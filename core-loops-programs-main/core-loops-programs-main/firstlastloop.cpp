#include<iostream>
using namespace std;

int addFirstAndLast(int number)
{
    int lastNumber = number % 10;
    while(number >= 10)
    {
        number = number /10;
    }
     
    int firstNumber = number ;

    return firstNumber + lastNumber;
}
int main()
{
    int number;
    cout<<"Enter a number : "<<endl;
    cin>>number;
    cout<<addFirstAndLast(number);
}
