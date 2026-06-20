#include<iostream>
using namespace std;

void findPrimeNumber(int number)
{
    int count = 0;
    
    for(int i = 2 ; i <= number-1 ; i++)
    {
        if( number % i == 0)
        {
           count = count + 1;
        }
    }

    if(count > 0)
    {
        cout<<"The number is not prime ";
    }
    else
    {
        cout<<"the number is prime ";
    }
}
int main()
{
    int number;
    cout<<"Enter a number :" << endl;
    cin>>number;
    findPrimeNumber(number);
    return 0;
}