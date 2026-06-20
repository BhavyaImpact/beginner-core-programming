#include<iostream>
using namespace std;

int sumSquare(int n)
{
    int sum = 0;
    for(int i = 1; i<=n ; i++)
    {
        int d = i*i*i;
        sum = sum + d;
    }
    return sum;
}
int main()
{
    int n, sum = 0;
    cout<<"enter a number :"<<endl;
    cin>>n;
    cout<<"the sum is "<<sumSquare(n)<<endl;
}
