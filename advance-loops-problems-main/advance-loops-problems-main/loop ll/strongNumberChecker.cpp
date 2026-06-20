#include<iostream>
using namespace std;

int checkStrongNumber(int number)
{
    int sum = 0;
    while(number != 0)
    {
        int digit = number % 10;
        int fact = 1;

        for(int i = 1 ; i <= digit ; i++)
        {   
            fact = fact * i;
        }
        sum = sum + fact;
        number = number /10;
    }

    return sum;
}
int main()
{
    int number , sum;
    cout<<"Enter a number : ";
    cin>>number;

    int result = checkStrongNumber(number);
     if(result == number)
     {
        cout<<"Strong Number";
     }
     else
     {
        cout<<"Not Strong Number";
     }
}