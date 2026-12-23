// program to print grades of student on a scale very good to fail

#include <iostream>
using namespace std;

int main(){
    int score;
    cout<<"Enter a score ";
    cin >>score;

    if (score>=81 && score<=100)
    {
        cout<<"Very good";
    }
    else if(score>=61 && score<=80)
    {
        cout<<"good";
    }
    else if(score>=41 && score<=60)
    {
        cout<<"Average";
    }
    else{
        cout<<"fail";
    }
    
}