#include<iostream>
using namespace std;

void printPalindromeNumber(int number)
{
    int originalNumber= number;
    int digit = 0, reverse = 0;
    while(number != 0)
    {
        digit = number%10;
        reverse = reverse *10 + digit;
        number = number/10;
    }   
    cout<<"Reverse value is :"<<reverse<<endl;
    if(reverse == originalNumber)
        {
            cout<<"It is palindrome number";
        }
    else
    {
        cout<<"not a palindrome number ";
    }
}

int main()
{
    int number;
    cout<<"Enter a number : "<<endl;
    cin>>number;
    printPalindromeNumber(number);
    return 0;
}