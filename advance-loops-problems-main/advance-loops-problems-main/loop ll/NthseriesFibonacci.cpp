#include<iostream>
using namespace std;

int findNthPosition(int number)
{
    int digit1 = 0, digit2 = 1;

    if(number == 1) return digit1;
    if(number == 2)return digit2;

    for(int i = 3 ; i <= number ; i++)
    {
        int nextNumber = digit1 + digit2;

        digit1 = digit2;
        digit2  =nextNumber;
    }
    return digit2;
}
int main()
{
    int number;
    cout<<"Enter a number :";
    cin>>number;

    int result = findNthPosition(number);
    cout<<"the number at "<<number<<" "<<"position is"<<" "<<result;
}