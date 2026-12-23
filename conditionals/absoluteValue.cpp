// program to print input number as a absoulte value means even if number entered to negative print as positive number

#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter a number :";
    cin>>n;
    
    if(n<0){
        n=-n;
    }

    cout << n << endl;
    return 0;
    


}