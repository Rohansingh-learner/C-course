#include <iostream>
using namespace std;
// made made with other function
/*int sum(int a, int b){
    int c = a+b;
    return c;
}
int main(){
    int num1,num2;
    cout<<"enter the value of first number "<<endl;
    cin>>num1;
    cout<<"enter the value of second numeber "<<endl;
    cin>>num2;
    cout<<"The sum of the both numbers is "<<sum(num1 , num2)<<endl;*/


/* in this sum function was above due to which the cod ran but if sum function is below we would have to run a function prototype*/

int sum(int a, int b);

int main(){
    int num1,num2;
    cout<<"enter the value of first number "<<endl;
    cin>>num1;
    cout<<"enter the value of second numeber "<<endl;
    cin>>num2;
    //num1 and num2 are actual parameters
    cout<<"The sum of the both numbers is "<<sum(num1 , num2)<<endl;

    return 0;
}
int sum(int a, int b){
    // a and b ar taking values from actual parameters
    int c = a+b;
    return c;
}