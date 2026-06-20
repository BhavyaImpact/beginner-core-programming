#include<iostream>
using namespace std;

void printMultiplication(int n)
{
    for(int i=1 ; i<=10 ; i++)
    {
       cout<< n << " x " << i << " = " << n * i << endl;
    }
}

int main()
{
    int n;
    cout<<"enter a number to print multiplication table :"<<endl;
    cin>>n;

    printMultiplication(n);

    return 0;
}