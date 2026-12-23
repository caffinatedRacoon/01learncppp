#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    cout<<"Enter three numbers a b c :";
    cin >> a >> b >> c;

    // check if any given is greatest

    if (a>b && a>c)
    {
        cout<<"a is greatest";
    }
    else if(b>a && b>c){
        cout<<"b is greatest";
    }
    else{
        cout<<"c is greatest";
    }
    
}
