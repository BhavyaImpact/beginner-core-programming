#include<iostream>
using namespace std;

void printEven(int n)
{
    cout<<"even numbers are: "<<endl;
    for(int i=1 ; i<=n ; i++)
    {
        if(i%2==0)

           cout<<i<<endl;
    }
}

int main()
{
    int n;
    cout<<"enter a number : "<<endl;
    cin>>n;
     printEven(n);
     return 0;

}