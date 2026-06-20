#include<iostream>
using namespace std;

int sumOfDivisors(int n)
{
    int result = 0;
    for(int i = 1 ; i<=n ; i++)
    {
        if(n%i==0)
        {
            result = result + i;
        }
    }
    return result;
}
int main()
{
    int n;
    cout<<"Enter a number : "<<endl;
    cin>>n;

    cout<<"the sum of divisors of this number is : " <<sumOfDivisors(n)<< endl;

}