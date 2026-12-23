//program to calculate state tax and county tax of total sales.Take input from user.

#include <iostream>
using namespace std;

int main(){
    double stateTaxRate;
    double countyTaxRate;
    double sales;

    cout<<"Enter Total sales : $ ";
    cin>>sales;

    cout<<"Enter stateTaxRate : $ ";
    cin>>stateTaxRate;

    cout<<"Enter countyTaxRate : $ ";
    cin>>countyTaxRate;

    double stateTax = stateTaxRate * sales;
    cout<<"State Tax : $ "<<stateTax<<endl;

    double countyTax = countyTaxRate * sales;
    cout<<"County Tax : $ "<<countyTax<<endl;

    double totalTax =stateTax + countyTax;
    cout<<"Total Tax : $ "<<totalTax<<endl;

    return 0;


    


}