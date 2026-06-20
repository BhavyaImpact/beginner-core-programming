#include<iostream>
using namespace std;
int main()
{
    int sellingPrice, appliedDiscount, discountPrice ;
    
    cout<<"what is the original price? :";
    cin>>sellingPrice;

    cout<<"how much is the discount? :";
    cin>>appliedDiscount;

    appliedDiscount = (appliedDiscount * sellingPrice)/100;
    
    discountPrice = sellingPrice - appliedDiscount;

    cout<<"the new discounted price is: "<<discountPrice<<endl;

    return 0;
}