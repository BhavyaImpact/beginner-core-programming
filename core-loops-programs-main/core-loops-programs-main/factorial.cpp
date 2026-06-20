#include<iostream>
using namespace std;

int calculateFactorial(int n)
{
    int fact =1 ;
    for( int i = 2; i<=n ; i++)
    {
        fact = fact*i;
    }
    return fact;
    
}
int main()
{
    int n ;
    cout<<"enter a number ;"<<endl;
    cin>>n;
    cout<<"the factorial of number is :"<<calculateFactorial(n)<<endl;
}