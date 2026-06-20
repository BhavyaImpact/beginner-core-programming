#include<iostream>
using namespace std;
 int main() 
 {
    int n_seconds , n_hours , n_minutes , remainingSeconds ;
    cout<<"type number of seconds: ";
    cin>>n_seconds;

    n_hours = n_seconds/3600;
    remainingSeconds = n_seconds%3600; 
    n_minutes = remainingSeconds/60;
    remainingSeconds = remainingSeconds%60;

    cout<<n_hours <<" hours"<<"," <<n_minutes <<" minutes"<<","<<remainingSeconds <<" seconds"<<"," <<endl;

    return 0;
 }
