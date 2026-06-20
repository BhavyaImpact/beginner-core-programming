#include<iostream>
using namespace std;

int findFactorsOfNumber(int number)
{
   for( int i = 1 ; i <= number ; i++)
   {
       if(number % i == 0)
       {
           cout<< i <<" ";
       }
      
   }
   return 0;
}
int main()
{
    int number;
    cout<<"Enter a number :";
    cin>>number;

    findFactorsOfNumber(number);
}