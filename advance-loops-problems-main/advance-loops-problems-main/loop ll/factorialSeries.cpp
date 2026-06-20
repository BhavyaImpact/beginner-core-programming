#include<iostream>
using namespace std;

float factorialSeries(int number)
{
    float sum = 0 , fact = 1;
    for(int i = 1 ; i <= number ; i++)
    {
        fact = fact * i;
        sum = sum + (1.0/fact);
    }
    cout<<sum<<" ";
    return 0;
}
int main()
{
    int number;
    cout<<"Enter a number : ";
    cin>>number;

    factorialSeries(number);
}