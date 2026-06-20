#include<iostream>
using namespace std;
int main()
{
    int n_Days, n_Year, n_Weeks, remainingDays;
    cout<<"enter the number of days: ";
    cin>>n_Days;

    n_Year = n_Days/365;
    n_Weeks = (n_Days%365)/7;
    remainingDays = n_Weeks%7;

    cout<<n_Year<<" Year" <<","<<  n_Weeks<<" Weeks" <<","<< remainingDays<< " Days"<<endl;

    return 0;
}