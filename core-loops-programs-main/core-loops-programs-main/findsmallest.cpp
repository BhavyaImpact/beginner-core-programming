#include<iostream>
using namespace std;

int findSmallestDigit(int number)
{
    int smallest = number%10;
    while(number != 0)
    {
        int digit = number%10;
        number = number/10;
        if(digit < smallest)
        {
            smallest = digit;
        }
    }
    return smallest;
}
int main()
{
    int number;
    cout<<"Enter a number : "<<endl;
    cin>>number;

    cout<<findSmallestDigit(number);
}