#include<iostream>
using namespace std;
int glo = 6;
void sum(){
    int a;
    cout<< glo;
}

int main(){
    int glo = 9;
    glo = 78;
    //int a = 4;
    //int b = 5;
    int a=4, b=5;
    float pi=3.15;
    char c='u';
    sum();
    cout<<glo;
    //cout<< "this is my third code. \nhere the value of a is "<<a<<". \nthe value of b is "<<b<<". \nthe value of pi is "<<pi<<". \nthe value of c is: "<<c;
    return 0;
}
/* void doesnt require any return, glo is local func and this code runs only the additions given in code and prints given
data within the code */