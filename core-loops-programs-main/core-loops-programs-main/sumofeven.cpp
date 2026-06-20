#include<iostream>
using namespace std;

int sumOfNatural(int n )
{
    int sum =0;
    for(int i=1 ; i<=n ; i++)
    {
        if(i%2==0)
        {
            sum = sum +i;
        }
    }
    return sum;
   
}
int main()
{
    int n;
    cout<<"enter a number :"<<endl;
    cin>>n;

    cout<<"the sum of natural numbers are : "<<sumOfNatural(n)<<endl;
    
}