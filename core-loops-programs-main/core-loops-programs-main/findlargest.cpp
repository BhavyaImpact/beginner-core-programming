#include<iostream>
using namespace std;

int findLargestDigt(int number)
{
    int largest = 0;
    while(number !=0)
    {
        int digit = number%10;
        number = number/10;
        if(digit > largest)
        {
            largest = digit;
        }
    }
    return largest;
}
int main()
{
   int number;
   cout<<"Enter a number : "<<endl;
   cin>>number;

   cout<<findLargestDigt(number);
}














/*
{
    int digit1 , digit2 , digit5 , digit4;

    //digit1 = number / 1000;
    //digit2 = (number/100)%10;
    //digit3 = (number/10)%10;
    digit4 = number%10;
    digit5 = number/10;

    cout<<digit4 <<endl<< digit5 <<endl;
}
int main()
{
    int number;
    cout<<"Enter a number :" <<endl;
    cin>>number;

    findLargestDigt(5);
    return 0;
}*/