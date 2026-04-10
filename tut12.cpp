#include <iostream>
using namespace std;
// this is to learn pointer
int main(){
    int a=3;
    int* b= &a;
     /* this shows that a variable int* is made which point to 
    address a*/
    // in this & ----> this shows address of operator
    /* through this address of b can be told which is assigned to a*/
    cout<<"the value of a is "<<b<<endl;

    // *----> this a derefrencing operator
    cout<<"the value in the pointer b is "<<*b<<endl;


    /* there is also a concept of pointer of pointer but it is not important
    or can be learned later*/
    return 0;
}