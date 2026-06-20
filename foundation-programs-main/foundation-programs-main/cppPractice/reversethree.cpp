#include<iostream>
using namespace std;
int main()
{
    int num1, num2 , num3 , reverseNumber,  numFirst;

    cout<<"write the number to reverse:";
    cin>>numFirst;

    num1 = numFirst/100;
    num2 = (numFirst/10)%10;
    num3 = numFirst%10;
    reverseNumber = (num3*100) + (num2*10) + num1;
     cout<<"the number after reversing is:" <<reverseNumber <<endl;

     return 0;
}