#include<iostream>
using namespace std;

int tribonacciSeries(int number)
{
    int digit1 = 0 , digit2 = 0 , digit3 = 1;

    for(int i = 1 ; i <= number ; i++)
    {
        cout<<digit1<<","<<" ";

        int nextNumber = digit1 + digit2 + digit3;

        digit1 = digit2;
        digit2 = digit3;
        digit3 = nextNumber;
    }
    return 0;
}
int main()
{
    int number;
    cout<<"Enter  a number :";
    cin>>number;

    tribonacciSeries(number);
}