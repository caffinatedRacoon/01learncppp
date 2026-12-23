// program to check no provided is threee digit number

#include <iostream>
using namespace std;

int main(){
    cout << "Enter any number must be 3 or more digit number : ";
    int n;
    cin>>n;

    if(n>99 && n<1000)
    {
        cout<<"Number is 3 digit Number "<<n;
    }
    else{
        cout<<"Not a 3 digit number";
    }
}