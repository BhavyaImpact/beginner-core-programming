#include<iostream>
using namespace std;

void findAllPrimeNumber(int number)
{
    for(int i = 2 ; i<= number ; i++)
    {
        int count = 0;

        for(int checkPrime = 2 ; checkPrime < i ; checkPrime++)
        {
            if(i%checkPrime == 0)
            {
                count = count + 1;
            }
        }
        if(count == 0)
        {
            cout<< i << endl;
        }
    }
}
int main()
{
   int number;
   cout<<"Enter a number : "<< endl;
   cin>>number;
   findAllPrimeNumber(number);
   return 0;
}

