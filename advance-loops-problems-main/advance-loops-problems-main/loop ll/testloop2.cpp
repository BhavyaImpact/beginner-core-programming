#include <iostream>
using namespace std;

int main()
{
    int number;
    cout<<"Enter a number : ";
    cin>>number;

    for(int i = 1 ; i <= number/2 ; i++)
    {
        if(number % i == 0)   // ⭐ IMPORTANT CHECK
        {
            int part1 = i;
            int part2 = number / i;

            cout<<"("<< part1 <<"," <<part2 <<") ";
        }
    }
}