#include<iostream>
using namespace std;
int main()
{
    int principle , rateInterest , timePeriod , simpleInterest , totalAmount;
    int year;
    cout<<"take inputs from user:"<<endl;
    cout<<"type Principle:";
    cin>>principle;
    cout<<"type rate interest:";
    cin>>rateInterest ;
    cout<<"type time period in year:";
    cin>>year; 
    
    timePeriod = year/8760;
    
    simpleInterest = principle * rateInterest * timePeriod/100;
    cout<<"the Simple Interest is: "<<simpleInterest<<endl; 
    
    totalAmount = principle + simpleInterest ;
    cout<<"the total amount is: "<<totalAmount<<endl;

    return 0;
}