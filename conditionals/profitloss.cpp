//program to find profit and loss

#include <iostream>
using namespace std;

int main(){
    double costprice;
    cout<<"enter a cost price : " ;
    cin>>costprice;

    double sellingprice;
    cout<<"enter a selling price : 3";
    cin>>sellingprice;

    if(sellingprice > costprice)
    cout<<"profit";

    else if(sellingprice < costprice)
    cout<<"loss";

    else{
        cout<<"no profit or loss";
    }
   


}