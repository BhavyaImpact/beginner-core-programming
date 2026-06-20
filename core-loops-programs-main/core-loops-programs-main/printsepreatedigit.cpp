 #include<iostream>
 using namespace std;

 void printSeperateDigit(int number)
 {
    int divisor = 1 ;
    while(number / divisor >= 10)
    {
        divisor = divisor * 10;
    }
    while (divisor > 0)
    {
        int digit = number / divisor;
        cout << digit << endl;

        number = number % divisor;
        divisor = divisor/10;
    }
 }
 int main()
 {
    int number ;
    cout<<"Enter a digit :"<<endl;
    cin>>number;
    printSeperateDigit(number);
    return 0;
 }