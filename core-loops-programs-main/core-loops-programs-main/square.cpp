#include<iostream>
using namespace std;

void printSquare(int n)
{
    int result;
    for(int i = 1; i<=n ;i++)
    {
        result = i*i;
        cout<<"the square of numbers are : " << result << endl;
        
    }
}

int main()
{
    int n ;
    cout<<"enter a number ;"<<endl;
    cin>>n;
    printSquare(n);
    return 0;
}