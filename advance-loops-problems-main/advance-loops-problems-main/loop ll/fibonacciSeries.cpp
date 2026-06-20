#include<iostream>
using namespace std;

int printFibonacciSeries(int number)
{
    int digit1 = 0 , digit2 = 1 ;

    for(int i = 1 ; i <= number ; i++)
    {
        cout<<digit1<<" ";
        int nextDigit = digit1 + digit2 ;

         swap(digit1 , digit2);
         swap(digit2 , nextDigit);
    }
    return 0;
}
int main()
{
    int number;
    cout<<"Enter a number :";
    cin>>number;

    printFibonacciSeries(number);
}