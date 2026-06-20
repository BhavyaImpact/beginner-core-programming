#include<iostream>
using namespace std;

int  printDivisibility(int n)
{
    int sum;
    for(int i = 1; i<=n ; i++)
    {
       if(i%3==0)
       {
         sum = sum +i;
       }
    }
   return sum;
}
 int main()
 {
    int n,sum;
    cout<<"enter a number :"<<endl;
    cin>>n;
    cout<<printDivisibility(n);
 }
