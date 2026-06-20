#include<iostream>
using namespace std;

int countDivisibleSeven(int n )
{
    int result ,count = 1;

    for(int i = 1; i <= n ; i++)
    {
        if(i%7==0)
        {
            result = count++;
            cout<<result;
        } 
    }
}
int main()
{
    int n ;
    cout<<"Enter a number : "<<endl;
    cin>>n;
    
    cout<<"Total number which are divisible by seven are : "<<endl;
    countDivisibleSeven(n);
}