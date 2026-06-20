#include<iostream>
using namespace std;

void countEvenOdd(int number)
{
    int evenCount = 0, oddCount = 0;
    while (number != 0 )
    {
       int digit = number%10;
       if(digit%2 == 0)
       {
         evenCount = evenCount +1;
       }
       else if(digit%2 != 0)
       {
         oddCount = oddCount + 1;
       }
       number  = number /10;
    }
    cout<<"Total  "<< evenCount <<" number of even number "<<endl;
    cout<<"Total  "<< oddCount <<" number of odd number "<<endl;
}
int main()
{
    int number ;
    cout<<"Enter a number : "<<endl;
    cin>>number;
    countEvenOdd(number);
    return 0;
}