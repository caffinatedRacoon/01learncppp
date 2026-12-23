// tell if no is divisible by 5 and 3

#include <iostream>
using namespace std;

int main(){
     cout << "Enter any number : ";
    int n;
    cin>>n;

    if(n%5==0 && n%3==0)
    {
        cout<<"Number is divisible by 5 and 3 "<<n;
    }
    else{
        cout<<"Not a divisible by 5 and 3 number";
}
}