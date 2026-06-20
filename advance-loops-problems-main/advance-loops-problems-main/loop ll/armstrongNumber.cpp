#include<iostream>
using namespace std;

int findCount(int number)
{
    int count = 0;
    while(number != 0)
    {
        count++;
        number = number / 10;
    }
    return count;
}
int calculatepower(int digit , int power)
{   
    int result  = 1;
    for(int i = 1 ; i <= power ; i++)
    {
        result = result * digit;
    }
    return result;
}
void displayAdd(int number)
{
   int count = findCount(number);
   int temp = number;
   int sum = 0;
   while(temp != 0)
   {
       int digit = temp%10;
       int calculate = calculatepower( digit, count);
       sum = sum + calculate ;
       temp = temp / 10; 
   }
   if(sum == number)
   {
    cout<<"Armstrong number";
   }
   else
   {
    cout<<"Not Armstrong Number";
   }
}
int main()
{
    int number;
    cout<<"Enter a number : ";
    cin>>number;

    displayAdd(number);
}