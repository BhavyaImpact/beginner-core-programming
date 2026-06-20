#include<iostream>
using namespace std;

int arithmaticProgression(int firstTerm , int commonDifference , int number)
{
    int sum = 0;
    for(int i = 1 ; i <= number ; i++)
    {
        int result = firstTerm + ((i - 1) *commonDifference);
        sum = sum + result;
    }
    cout<<sum<<" ";
    return 0;
}
int main()
{
    int firstTerm , commonDifference , number;
    cout<<"Enter first term (a) : ";
    cin>>firstTerm;
    cout<<"Enter common difference between number : ";
    cin>>commonDifference;
    cout<<"Enter the number of terms : ";
    cin>>number;

    arithmaticProgression(firstTerm , commonDifference , number);

}