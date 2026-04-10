#include <iostream>
using namespace std;

/*struct owner
{
    int id;
    char Favcharcter;
    float profits;
};*/
union money
{
    int rice;
    char car;
    float dollar;
};



int main(){
    /* we can use type typedef infront of first struct and the ep at last of that code so we dont have to type struct everytime and use ep in place of it*/



    /*struct owner rohan;
    rohan.id=1;
    rohan.Favcharcter='t';
    rohan.profits= 999999;

    cout<<"the id number of rohan is "<<rohan.id<<endl;
    cout<<"the fav character of rohan is "<<rohan.Favcharcter<<endl;
    cout<<"the profits of rohan are "<<rohan.profits<<endl;*/



    //NOW UNION

    /*union money m1;
    m1.rice=23;
    cout<<m1.rice;*/
    // UNION ends
    // only one of float char pr int an be used in union at once  



    // NOW ENUM
    //enum is just to ellocate now imp
    return 0;
}