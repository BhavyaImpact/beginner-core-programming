#include<iostream>
using namespace std;

int main()
{
    float height ,weight, bmi;
    cout<<" write weight in (kilo) and height in (feet) :";
    cin>>weight;
    cin>>height;
     
    height = 3.280839895;
    bmi = weight /(height*height);

    cout<<"the bmi of body is :" <<bmi<<endl;

    return 0;
}
