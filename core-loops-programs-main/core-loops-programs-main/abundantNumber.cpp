#include<iostream>
using namespace std;

bool isAbundantNumber(int number)
{
    bool isAbundantNumber = true;
    int sum = 0 ;
    for(int i = 1 ; i < number ; i++)
    {
       if(number % i == 0)
       {
          sum = sum + i;
       }
    }
    return (sum > number);
}
int main()
{
    int number;
    cout<<"Enter a number :";
    cin>>number;

    bool result = isAbundantNumber(number);

    if(result)
    {
        cout<<"Abundant Number";
    }
    else
    {
        cout<<"Not Abundant Number";
    }
}