#include <iostream>
using namespace std;

int main(){
    /*types of loops in c++
    1. For loop
    2. While loop
    3. Do-while loop*/
    /*for (int i = 0; i < 101; i++)
    {
       cout<<i<<endl;
       
    }*/
    /* for loop works in 3 parts 1st initialization which only works for once 2nd 
    condition which is checked everytime until unless its wrong 3rd updation which is 
    done every time if condition is wrong*/

    //remove the comment to run code

    /* now example of infinite loop*/
/*for (int i = 0; 1 < 101; i++)
    {
       cout<<i<<endl;
       
    }*/

    //now while loop
    /* syntax*/
    /*int i=1;
    while (i<=40)
    {
       cout<<i<<endl;
       i++;
    }*/
   /*example of infinite while loop*/
    /*int i=1;
    while (true)
    {
        cout<<i<<endl;
        i++;
    }*/
    


    /* now do while loop*/
    int i=1;
    do
    {
    cout<<"6"<<" x "<<i<<"="<<6*i<<endl;   
    i++; 
    } while (i <= 10) ;
    /* this code is for 6's multiples*/
      return 0;
}