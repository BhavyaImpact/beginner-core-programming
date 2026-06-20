#include<iostream>
using namespace std;

int checkSpecificDigit(int number, int checkDigit)
{
    int digit = 0;
    while ( number > 0)
    {
        digit = number % 10;
        number = number / 10;

        if(checkDigit == digit)
        {
            return true;
        }
        
    }
    return false;
 }
 int main()
 {
    int number , checkDigit ;
    cout<<"Enter a number : "<<endl;
    cin>>number;
    cout<<"Enter a digit to check :"<<endl;
    cin>>checkDigit;

    if(checkSpecificDigit(number,checkDigit)){
        cout<<"this number contain specific digit ";
    }
    else
    {
        cout<<"this number does not contain specific digit";
    }
    
    return 0;
 }


