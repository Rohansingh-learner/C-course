#include <iostream>
//#include "yo.h"
using namespace std;

int main()
{
    int a=4, b=5;
    cout<<"operations in c++"<<endl;
    cout<<"these are the following arithmetic operations"<<endl;
    cout<<"the value of a+b is "<<(a+b)<<endl;
    cout<<"the value of a-b is "<<(a-b)<<endl;
    cout<<"the value of a*b is "<<(a*b)<<endl;
    cout<<"the value of a/b is "<<(a/b)<<endl;
    cout<<"the value of a%b is "<<(a%b)<<endl;
    cout<<"the value of a++ is "<<(a++)<<endl;
    cout<<"the value of a-- is "<<(a++)<<endl;
    cout<<"the value of ++a is "<<(++a)<<endl;
    cout<<"the value of --a is "<<(--a)<<endl;
    cout<<endl;
    

/* there are two types of header files'iostream is also header file'
1. system header file: this comes with compiler
2. user defined header files: it is written by the user or programmer*/

/* yo.h file maine baad mai add kari hai as a user defined header file and program worked ab isko comment out kar dunga*/

/* to make yo work i have to make it in file*/


/*this all was about headers now operators*/

/* there are many types of operators in C++ 
1. arithmetic operators which are +,-,*,/etc
for example if i gave int value of a and b and then made a cout of insertion sign and wrote a+b the arithmetic operation will work
2. assignement operations: the are used to assign value to varriable
int a=3, b=9;
char d='b';
3. comparison operators 
in first one == means if they are both same
in second one if its not equal
in 3rd one if b is greater than or equal to a 
in 4th one if a is greater than or equal to b
in 5th one if a is greater than b 
in 6th one if b is greater than a*/
cout<<"the following are the comparison operators in c++"<<endl;
cout<<" the value of a == b is "<<(a==b)<<endl;
cout<<" the value of a != b is "<<(a!=b)<<endl;
cout<<" the value of a <= b is "<<(a<=b)<<endl;
cout<<" the value of a >= b is "<<(a>=b)<<endl;
cout<<" the value of a > b is "<<(a>b)<<endl;
cout<<" the value of a < b is "<<(a<b)<<endl;
cout<<endl;
/* in a logical operator 2 comparison operations are mentioned
in which if you want both to be true you use &&
if you want anyone to be true ||
if you want it to do opposite use not operation in which one operation is mentioned and this ! sign is useds */
cout<<"the following are the logical operations in c++"<<endl;
cout<<"the value of logical and operation is:"<<((a==b)&&(a<b))<<endl;
cout<<"the value of logical or operation is:"<<((a==b)||(a<b))<<endl;
cout<<"the value of logical not operation is:"<<(!(a==b))<<endl;

return 0;
}
