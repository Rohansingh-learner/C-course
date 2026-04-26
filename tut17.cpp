#include <iostream>
using namespace std;
/*inline int product(int x, int y){
   return x*y;*/
   /*this inline function reduces the work load of other components how?
   due to inline sarree cout return nhi hote they work straight
   
   inline function is useful when task is low hand warna it will effect memory*/

   // AB INLINE KAB USE NHI KAR SAKTE = STATIC

   /*int product(int x, int y){
    static int c=0;// this will execute for once only
    c = c+1;// c ki value jo last value thi wahi reh jaegi

    // DUE TO THIS MULTIPICATION WILL WORK ONLY ONCE AND USKE BAAD ONLY C MAI JITNA AMOUNT PLUS HAI VO HOTA RAHEGA

    return x*y+c;

   }*/

   //THIS WAS ALL INLINE NOW ARGUMENTS

   float moneyrecieved (int moneyinvested, float moneyinterest=1.05){
    return moneyinvested*moneyinterest;
   }



int main(){
    /*int x,y;
    cout<< "Enter the value of x and y"<<endl;
    cin>>x;
    cin>>y;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;
    cout<<"The product of x and y is " <<product(x,y)<<endl;*/
    //THIS WAS ALL INLINE NOW ARGUMENTS 

    int money;
    cout<<"Enter the amount of money you have in your account "<<endl;
    cin>>money;
    cout<<"If you have "<<money<<"RS in your account you will have "<<moneyrecieved(money)<<" after 1year"<<endl<<endl<<endl;
    cout<<"FOR VIP Customers: if you have "<<money<<"RS in your account you will have "<<moneyrecieved(money, 1.1)<<" After one year";

    //IF YOU WANT ANY VARIABLE TO NOT TO CHANGE HOWEVER IT WANTS THEN MAKE IT CONST

    return 0;
}