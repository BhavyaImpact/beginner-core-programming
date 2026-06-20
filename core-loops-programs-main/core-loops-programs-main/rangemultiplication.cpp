#include<iostream>
using namespace std;

void rangeTable(int start , int n , int end)
{
    for(int i = start ; i<= end ; i++)
    {
        cout<<n <<"x" <<i <<"=" << n*i <<endl;
    }
}
int main()
{
    int n, start , end;
    
    cout<<"enter a number :"<<endl;
    cin>>n;

    cout<<"enter the range start number :"<<endl;
    cin>>start;

    cout<<"enter range end value :"<<endl;
    cin>>end;

    rangeTable(n, start , end);

    return 0;
}