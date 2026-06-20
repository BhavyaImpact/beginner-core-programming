#include<iostream>
using namespace std;
int main()  
{
  int marks1, marks2, marks3; 

  cout<<"the marks in english: ";
  cin>>marks1;

  cout<<"the marks in physics: ";
  cin>>marks2;

  cout<<"the marks in chemistry: ";
  cin>>marks3;
   
 float totalMarks = marks1+marks2+marks3;
  cout<<"total marks is: "<<totalMarks<<endl;

  float percentage = (totalMarks/300)*100;
  cout<<"the percentage is: "<<percentage<<endl;

  return 0;
}