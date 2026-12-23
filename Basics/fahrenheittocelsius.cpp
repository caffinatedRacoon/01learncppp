// program to convert fahrenheit to celsius .take input from user

#include <iostream>
using namespace std;

int main(){
    cout<<"Enter in Fahrenheit : ";
    double fahrenheit;
    cin>>fahrenheit;

    double celsius = (fahrenheit - 32)/1.8;
    cout << celsius;

    return 0;

}