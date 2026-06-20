#include<iostream>
using namespace std;

void allPerfectNumber(int number)   
{
      for(int i = 1 ; i <= number ; i++)
      {
        int sum = 0;
        
        for(int checkValue = 1 ; checkValue < i ; checkValue++)
        {
           if(i % checkValue == 0)
           {
              sum = sum + checkValue ;  
           }
        }
        if(sum == i)
           {
             cout<< i <<" ";
           } 
      }
}
int main()
{
    int number;
    cout<<"Enter a number : ";
    cin>>number;
   
    allPerfectNumber(number);
    
}