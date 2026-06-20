#include<iostream>
using namespace std;
int main()
{
    int input1 , input2 , temp;

    cout<<"the first user input is: ";
    cin>>input1;

    cout<<"the second user input is: ";
    cin>>input2;

    cout<<"before swapping the inputs are: "<<input1<<input2<<endl;

    temp = input1;
    input1= input2;
    input2=temp;

    cout<<"after swapping the inputs are: "<<input1<<input2<<endl;

    return 0;

}