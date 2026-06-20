#include<iostream>
using namespace std;

void printDivisible(int n)
{
    cout<<"number divisible by 5 are :"<<endl;

    for(int i=1 ; i<=n ;i++)
    {
        if(i%5==0){
        cout<<i<<endl;
        }
        
    }  
}

int main()
{
    int n;
    cout<<"enter a number : "<<endl;
    cin>>n;
    printDivisible(n);

    return 0;
}