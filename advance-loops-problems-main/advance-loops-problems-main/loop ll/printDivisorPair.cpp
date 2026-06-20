#include<iostream>
using namespace std;

int printDivisorPair(int number)
{
    
    for(int i = 1 ; i <= number/2 ; i++)
    {
        if(number % i == 0)
        {
            int part1 = i;
            int part2 = number/i;

        if(printDivisorPair(part1) == 1 && printDivisorPair(part2) == 1)
        {
            cout<<"Divisor pairs are = " <<"("<< part1 <<"," <<part2 <<")"<<" ";
        }
        }
    }
    return 0;
}
int main()
{
    int number;
    cout<<"Enter a number : ";
    cin>>number;

    printDivisorPair(number);
}