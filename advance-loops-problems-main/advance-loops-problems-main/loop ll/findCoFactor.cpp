#include<iostream>
using namespace std;

int findCoPrime(int number1 , int number2)
{
    while(number2 != 0)
    {
        int temp = number1 % number2;
        number1 = number2;
        number2 = temp;
    }
     int GCD = number1;

     if(GCD == 1)
     {
        cout<<"Numbers are co-prime";
     }
     else
     {
        cout<<"Not co-prime";
     }
     return 0;
}
int main()
{
    int number1 , number2;
    cout<<"Enter two numbers : ";
    cin>>number1;
    cin>>number2;

    findCoPrime(number1 , number2);
}