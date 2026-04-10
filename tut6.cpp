#include<iostream>
using namespace std;

//int c=45;

int main(){
  /*  int a,b,c;
    cout<<"Enter the value of a:"<<endl;
    cin>>a;
    cout<<"Enter the value of b"<<endl;;
    cin>>b;
    c=a+b;
    cout<<"The sum is"<<c<<endl;
    cout<<"The global c is:"<<::c;*/
    // '::'this sign is used for telling that the given variable is an global variable
    //float d=3.1413f;
    //double long e=3.141315l;
    /* to tell if its a float f is used at the end of it and to show its long double l is used and for double nothing is used*/
    //cout<<"The value of d"<<d<<endl<<"The value of e"<<e<<endl;

    //**************type casting****************** */
    // typing but changing data type

    float x=45;;
    double long y=45.456545;

    cout<<"The value of sum of x and y is"<<endl;
    cout<<"The value of sum of x and y is"<<x+y<<endl;
    cout<<"The value of sum of x and y is"<<x+(int)y<<endl;
    // as in this code i changed double long y into int 
    return 0;

    
}