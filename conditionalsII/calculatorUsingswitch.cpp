#include <iostream>
using namespace std;

int main(){
    int n1;
    cout<<"Enter a first number ";
    cin>>n1;

    char op;
    cout<<"Enter a operator ";
    cin>>op;

    int n2;
    cout<<"Enter a secound number ";
    cin>>n2;

    switch (op)
    {
    case '+': cout<< n1 + n2;
        break;
    case '-': cout<< n1 - n2;
        break;
    case '*': cout<< n1 * n2;
        break;
    case '/': cout<< n1 / n2;
        break;    
    default: cout<<"Invalid operator";
        break;
    }
}