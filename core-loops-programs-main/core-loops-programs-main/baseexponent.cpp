#include<iostream>
using namespace std;

int baseExponent(int base , int exponent)
{
    int result=0;
    for(int i = 1 ; i<=exponent ; i++)
    {
       result = result * i;
    }
     return result;
}
int main()
{
    int exponent, base ;
    cout<<"Enter base : "<<endl;
    cin>>base;

    cout<<"Enter exponent : "<<endl;
    cin>>exponent;

    cout<<"The "<< base << "^" << exponent << " is :" << baseExponent(base,exponent) << endl;
    

}