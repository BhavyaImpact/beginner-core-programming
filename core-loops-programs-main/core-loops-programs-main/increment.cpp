#include<iostream>
using namespace std;

int main()
{
    int i,n;
    cout<<"enter a number : ";
    cin>>n;

    for(i=1 ; i<=n ; i++) //i--(infinity) --i(infinity) ++i (same value printed)
    {
        cout<<i <<endl;
    }
}