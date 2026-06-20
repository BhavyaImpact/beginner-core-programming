#include<iostream>
using namespace std;

void calculateReverseNumber(int number)
{
    int digit = 0, reverse = 0;
    while(number !=0)
    {
        digit = number%10;
        reverse = reverse *10 + digit;
        number = number/10;
    }
        cout<<reverse<<endl;
}
int main()
{
    int number;
    cout<<"Enter a number : "<<endl;
    cin>>number;
    calculateReverseNumber(number);
    return 0;
}




/*void calculateReverseNumber(int number)
{
    int digit = 0;
    while(number !=0)
    {
        digit = number%10;
        number = number/10;
        cout<<digit;
    }
}*/


