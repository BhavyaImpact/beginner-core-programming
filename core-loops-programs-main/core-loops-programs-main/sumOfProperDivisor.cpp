#include<iostream>
using namespace std;

int sumOfProperDivisor(int number)
{
    int sum = 0;
   for( int i = 1 ; i < number ; i++)
   {
       if(number % i == 0)
       {
           sum = sum + i;
       }  
   }
   cout<<"Total sum of Proper Divisor are = "<< sum <<" ";
   return 0;
}
int main()
{
    int number;
    cout<<"Enter a number :";
    cin>>number;

    sumOfProperDivisor(number);
}