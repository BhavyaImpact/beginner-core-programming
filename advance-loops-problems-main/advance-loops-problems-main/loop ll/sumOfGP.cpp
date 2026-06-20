#include<iostream>
using namespace std;

int sumOfGP(int firstTerm , int ratio , int number)
{
   int result = firstTerm, sum = 0;
    for(int i = 1 ; i <= number ; i++)
    {
        sum = sum + result;
        result = result * ratio;
    }
    cout<<sum<<" ";
    return 0;
}
int main()
{
    int firstTerm , ratio , number;
    cout<<"Enter first term (a) : ";
    cin>>firstTerm;
    cout<<"Enter ratio between number : ";
    cin>>ratio;
    cout<<"Enter the number of terms : ";
    cin>>number;

    sumOfGP(firstTerm , ratio , number);

}