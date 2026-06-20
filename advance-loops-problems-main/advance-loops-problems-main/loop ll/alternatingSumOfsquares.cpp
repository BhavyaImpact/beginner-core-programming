#include<iostream>
using namespace std;

int alternatingSquareSum(int number)
{
    int sumEven = 0 , sumOdd = 0 , sum = 0;

    for(int i = 1 ; i <= number ; i++)
    {
        if(i % 2 == 0) sumEven = sumEven - (i*i);
        else  sumOdd = sumOdd + (i*i);
    }
    sum = sumOdd + (sumEven);
    cout<<sum<<" ";
    return 0;
}
int main()
{
    int number;
    cout<<"Enter a number : ";
    cin>>number;

    alternatingSquareSum(number);
}