#include <iostream>
using namespace std;

int main(){
    /*int marks;
    cout<<"Answer in 1(true)or 0(false): "<<endl;// comment these 2 out to make if else one work0*/
    
    //cin>>marks;
    /* this is selection control structure: it is if else-if else structure*/
    int age;
    cout<<"Enter your age"<<endl;
    cin>>age;
    if((age<18) && (age>=1)){
        cout<<"Chl na bacche party mai maat dikhna";
    }
    else if(age==18){
        cout<<" Bohot bda hogya kya lalle chl ajaiyo entry krwa denge";
    }
    else if (age<1){
        cout<<"How are you using this bruh!";
    }
    else{
        cout<<" Yes you can come Sir!";
    }

    

/* in this code we learned about if condition else condition and else if*/
// just remove comment out signs to make it work
// selection code structure: Switch case statement
 /*  switch (marks)
{
case 1:
    cout<<"You are correct add 4 marks"<<endl;
    break;

case 0:
    cout<<"You are incorrect deduct 1 marks"<<endl;
    break;    

default:
    cout<<"It is about true and false so please answer in 0 and 1"<<endl;
    break;
}*/
// switch case and if else case is used in this code and both can be used by commenting out other
    return 0;
}