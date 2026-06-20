#include<iostream>
using namespace std;

int sumOFPrimeNumber(int number)
{
    int  sum = 0;

    for(int i = 2 ; i < number ; i++)
    {
        bool isPrime = true; //assuming true
        
        for( int checkPrime = 2 ; checkPrime < i ; checkPrime++)
        {
            if(i%checkPrime == 0)
            {
                isPrime = false;
            }
        }
         if(isPrime == true)
         {
            sum = sum + i ;
         }
    }
    cout<<"Sum of prime is = " << sum << endl;
    return 0;
}
int main()
{
    int number;
    cout<<"Enter a number from 1 to N : ";
    cin>>number;

    sumOFPrimeNumber(number);
}