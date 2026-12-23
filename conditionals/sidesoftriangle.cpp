#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    cout<<"Enter three sides of a triangle a b c :";
    cin >> a >> b >> c;

    //check for triangle inequality
    if ((a+b)>c && (b+c)>a && (c+a)>b)
    {
        cout<<"valid triangle \n";
    }
    else{
        cout<<"not a valid triangle";
    }
    
}