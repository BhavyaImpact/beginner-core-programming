#include<iostream>
using namespace std;
int main()
{
    int numFirst = 53;
    numFirst = 53/10;
    int numSecond = 53%10;
    
    int reverse = (numSecond*10)+ numFirst;
    cout<<"the reverse is: "<<reverse<<endl;
    return 0 ;
}
