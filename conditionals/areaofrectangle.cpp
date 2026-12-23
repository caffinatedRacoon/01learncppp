// Area of rectangle is greater than perimeter

#include <iostream>
using namespace std;

int main(){
    int length;
    cout<<"Enter a length : ";
    cin>>length;

    int breadth;
    cout<<"Enter a breadth : ";
    cin>>breadth;

    int Area = length * breadth;
    int perimeter =2*(length + breadth);

    if (Area > perimeter)
    {
        cout<<"yes";
    }
    else{
        cout<<"No";
    }
    

}