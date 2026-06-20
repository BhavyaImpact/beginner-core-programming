#include<iostream>
using namespace std;

double harmonicSeries(int number)
{
    float sum = 0;
    for(int i = 1 ; i <= number ; i++)
    {
        sum = sum + (1.0 / i);
    }
    cout<<sum<<" ";
    return 0;
}
int main()
{
    int number;
    cout<<"Enter  a number : ";
    cin>>number;

    harmonicSeries(number);
}