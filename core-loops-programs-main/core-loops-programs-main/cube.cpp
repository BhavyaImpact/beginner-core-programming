#include<iostream>
using namespace std;

int printSquare(int n)
{
    return n*n*n;
}

int main()
{
    int n;
    cout<<"enter a number ;"<<endl;
    cin>>n;

    for(int i = 1; i<=n ;i++)
    {
        cout<<"the square of numbers are :"<<printSquare(i)<<endl;
    }
}