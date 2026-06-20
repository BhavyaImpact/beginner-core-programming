#include<iostream>
using namespace std;

int countFactorsOfNumber(int number)
{
    int count = 0;
   for( int i = 1 ; i <= number ; i++)
   {
       if(number % i == 0)
       {
           count++;
       }
      
   }
   cout<<" total count = "<< count <<" ";
   return 0;
}
int main()
{
    int number;
    cout<<"Enter a number :";
    cin>>number;

    countFactorsOfNumber(number);
}