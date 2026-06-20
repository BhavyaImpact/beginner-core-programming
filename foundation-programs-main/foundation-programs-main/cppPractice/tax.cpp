#include<iostream>
using namespace std;
int main()
{
    int item1, item2, item3, subTotal,taxAmount, finalAmount;
     cout<<"what is the cost of items?";
     cin>>item1;
     cin>>item2;
     cin>>item3;

     subTotal= item1+item2+item3;
     cout<<"before tax applied:" << subTotal<<endl;

     cout<<"what is the amount of tax applied?:";
     cin>>taxAmount;

     taxAmount = (taxAmount*subTotal)/100;

     finalAmount = subTotal + taxAmount;

     cout<<"the final price is : "<< finalAmount<<endl;

    return 0;
}