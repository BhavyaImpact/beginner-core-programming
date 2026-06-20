#include<iostream>
using namespace std;

int printStrongNumber(int number)
{
    for(int i = 1 ; i <= number ; i++)
    {
        int temp = i , sum = 0;

        while( temp != 0)
        {
            int fact = 1 , digit = temp % 10;

            for(int j = 1 ; j <= digit ; j++)
            {
                fact = fact * j;
            }
            
            sum = sum + fact;
            temp = temp / 10;
        }
        if(sum == i)
        {
            cout<<i<<" ";
        }
    }
    return 0;
}
int main()
{
    int number;
    cout<<"Enter numbers : ";
    cin>>number;
     
    printStrongNumber(number);
}