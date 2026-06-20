#include<iostream>
using namespace std;

void printEvenNumber(int n)
{
    int evenSum = 0, oddSum = 0;
    for(int i = 1;i<=n ; i++)
    {
       if(i%2==0)
       {
         evenSum = evenSum + i;
       }
       else 
       {
         oddSum = oddSum + i;
       }
    }
    cout<<"The sum of even numbers : "<<evenSum<<endl;
    cout<<"The sum of odd numbers : "<<oddSum<<endl;
}
int main()
{
    int n;
    cout<<"Enter a number : "<<endl;
    cin>>n;
    printEvenNumber(n);
    return 0;
}