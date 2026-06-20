#include<iostream>
using namespace std;

int findDigitLenght(int number)
{
    int digit = 0, count = 0;
    while(number !=0)
    {
        digit = number%10;
        count++;
        number = number/10;
    }
    return count;
}
int main()
{
    int number;
    cout<<"Enter the number :";
    cin>>number;
    cout<<findDigitLenght(number);
}