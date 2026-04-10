#include <iostream>
#include <iomanip>
/*it is also a type of header file contaning an manipulative operator like endl*/
/* so the operator is setw usse sarri chizen right side align ho jati hai for better code*/
using namespace std;

int main(){
    int x=4;
    cout<<"The value of x was: "<<x<<endl;
    x=35;
    cout<<"The value of x is: "<<x<<endl;
    cout<<"ab isme x ki value change ho gyi achanak as per we can see toh ab seekhenge constant rakhna isko sirf c++ ke liye"<<endl<<endl<<endl<<endl;
// ab isme a ki value change ho gyi achanak as per we can see toh ab seekhenge constant rakhna isko
//only for c++

    cout<<"the usage of const operation"<<endl<<endl;
    const int a=67;
    cout<<"The value of a is constant due to const:  "<<a<<endl<<endl;
    cout<<"this constant will make a read only variable and value will not change any other value will be an error"<<endl<<endl<<endl;
    /****************now we will learn about manipulators***************** */
    cout<<"Now we will learn setw from iomanip header"<<endl;
    int d=23, b=123, c=12345;
    cout<<"The value of d is: "<<setw(5)<<d<<endl;
    cout<<"The value of b is: "<<setw(5)<<b<<endl;
    cout<<"The value of c is: "<<setw(5)<<c<<endl<<endl<<endl<<endl;
    cout<<"Due to setw dbc ki value right aligned ho chuki hai"<<endl<<endl<<endl<<endl<<endl;
    cout<<"now we will talk about arithemetic precedence in c++ bodmas is not valid so we have to know their precedecy"<<endl<<endl<<endl;
    int k=12, l=32, r=11;
    int q=(((k*3)+l)+r)+97;
    cout<<"q is (((k*3)+l)+r)+97 :  "<<q<<endl<<endl<<endl;
    cout<<"in this multiply is of higher predency so it is in ()"<<endl<<endl<<endl;
    cout<<"where k is equal to 12 , l is equal to 32 and r is equal to 11"<<endl<<endl<<endl<<endl;

    return 0;
}