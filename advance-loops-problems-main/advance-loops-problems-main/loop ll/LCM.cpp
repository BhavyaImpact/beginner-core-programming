#include<iostream>
using namespace std;

void lowestCommonMultiple(int number1 , int number2)
{
    int test1 = number1, test2 = number2;
    while(number2 != 0)
    {
        int temp = number1 % number2;
        number1 = number2;
        number2 = temp;
    }
    int result = (test1 * test2)/ number1;

    cout<<"The LCM is = "<<" "<<result;
    
}
int main()
{
    int number1 , number2;
    cout<<"Enter two numbers :";
    cin>>number1;
    cin>>number2;

    lowestCommonMultiple(number1 , number2);
}
