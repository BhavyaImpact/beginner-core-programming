#include<iostream>
using namespace std;
int main()
{
    int p_reading , c_reading , rate_per_unit , consumed ,
    energyCharges, taxCharges ,totalAmount;

    cout<<"type previous reading:";
    cin>>p_reading;
    cout<<"type current reading:";
    cin>>c_reading;

    consumed = c_reading - p_reading;
     cout<<"what is rate per unit:";
     cin>>rate_per_unit;

    taxCharges=30;

    energyCharges = consumed * rate_per_unit;

    totalAmount = energyCharges + taxCharges;

    cout<<"The electricity bill is :"<< totalAmount<<endl;

    return 0;
    
}