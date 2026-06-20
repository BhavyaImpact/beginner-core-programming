#include <iostream>
using namespace std;

int checkPrime(int number) 
{
    if(number <= 1)
    {
        return 0;
    }
    for(int i = 2 ; i < number ; i++)
    {
        if(number % i == 0)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int number;
    cout<<"Enter even number : ";
    cin>>number;

    for(int i = 2 ; i <= number/2 ; i++)
    {
        int part1 = i;
        int part2 = number - i; //split number first then send those numbers to check prime.

        if(checkPrime(part1) == 1 && checkPrime(part2)==1 )
        {
            int result = part1 + part2;
                if(result == number)
                {
                    cout<<"Prime pair = " <<"("<<part1 <<"," <<part2 <<")";
                }
        }
    }
}