#include<iostream>
using namespace std;

int checkNumber(int number)
{
    int digit1 = 0 , digit2 = 1;

    while(digit1 <= number)
    {
        int nextNumber = digit1 + digit2;
        if(digit1 == number)
        {
            return number;   
        }
        digit1 = digit2;
        digit2 = nextNumber;
    }
    return -1 ;
}
int main()
{
    int number;
    cout<<"Enter a number :";
    cin>>number;

    int result = checkNumber(number);
    if(result == number)
    {
        cout<<"Exist in fibonacci";
    }
    else{
        cout<<"Does not exist";
    }
}