#include<iostream>
using namespace std;

int main() {

    //Area of Rectangle//
    /*int areaRectangle, lenght ,breadth;

    cout<<"type the lenght of rectangle: ";
    cin>>lenght;

    cout<<"type the breadth of rectangle: ";
    cin>>breadth;

    areaRectangle = lenght * breadth;

    cout<<"the area of rectangle is: "<<areaRectangle<<"square units"<<endl;

    return 0; */

   /*int radius;
   float  areaCircle, pi=3.14159;

    cout<<"type the radius of circle: ";
    cin>>radius;

    areaCircle = pi*radius*radius;

    cout<<"the area of circle is: "<<areaCircle<<endl;

    return 0;*/


    int areaRectangle, lenght ,breadth, perimeter;

    cout<<"type the lenght of rectangle: ";
    cin>>lenght;

    cout<<"type the breadth of rectangle: ";
    cin>>breadth;

    areaRectangle = lenght * breadth;

    perimeter = 2 *(lenght+breadth); 

    cout<<"the area of rectangle is: "<<areaRectangle<<"square units"<<endl;
    cout<<"the perimeter of rectangle is: "<<perimeter<<"square units"<<endl;

    return 0;

    
}