#include<iostream>
using namespace std;

int countOccurance(int number, int targetDigit)
{
  int digit = 0, count = 0;
  while(number > 0 )
  {
    digit = number % 10;
    number = number / 10;

    if(targetDigit == digit)
    {
      count = count + 1;
    }
  }
  return count;
}
int main()
{
  int number , targetDigit;
  cout<<"Enter a number : "<<endl;
  cin>>number;
  cout<<"Enter the digit you want to check : "<<endl; 
  cin>>targetDigit;
  cout<<countOccurance(number , targetDigit);

}