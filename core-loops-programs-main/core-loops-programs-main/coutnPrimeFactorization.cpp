#include<iostream>
using namespace std;

int primeFactorization(int number)
{
    int count = 0;
    for(int i = 2 ; i <= number ; i++)
    {
        while(number % i == 0 )
        {
            count = count + 1;
            number = number / i;
        }
    }
    cout<<count<<" ";
    return 0;
}
int main()
{
    int number;
    cout<<"Enter  a number :";
    cin>>number;

    primeFactorization(number);
}