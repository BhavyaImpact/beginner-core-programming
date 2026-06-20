#include<iostream>
using namespace std;
int main() 
{
    int input1, input2, result;

    cout<<"the first user input is: ";
    cin>>input1;

    cout<<"the second user input is: ";
    cin>>input2;

    result= input1 + input2;
    cout<<"the sum is: "<<result<<endl;
    result= input1 - input2;
    cout<<"the substract is: "<<result<<endl;
    result= input1 * input2;
    cout<<"the product is: "<<result<<endl;
    result= input1 / input2;
    cout<<"the division is: "<<result<<endl;
    result= input1 % input2;
    cout<<"the modulus is: "<<result<<endl;

    return 0;
    
}