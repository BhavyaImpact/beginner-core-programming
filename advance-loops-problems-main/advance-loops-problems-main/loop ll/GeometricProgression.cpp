#include<iostream>
using namespace std;

int geometricProgression(int firstTerm , int ratio , int number)
{
   int result = firstTerm;
    for(int i = 1 ; i <= number ; i++)
    {
        cout<<result<<" ";
        result = result * ratio;
    }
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

    geometricProgression(firstTerm , ratio , number);

}