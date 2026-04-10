#include<iostream>
using namespace std;

int main(){
    int marks[]= {23, 45, 64, 73};
    cout<<"these are the value of marks"<<endl;
    int i=1;
    while (i<5)
    {
        cout<<"the marks of "<<i<<" is "<<marks[i]<<endl;
        i++;
    }
    cout<<endl<<endl;
    


    //cout<<marks[0]<<endl;
    //cout<<marks[1]<<endl;
    // marks can be changed in between
    //marks[2]= 4557;
    //cout<<marks[2]<<endl;
    //cout<<marks[3]<<endl<<endl<<endl;


    cout<<"the are the marks of other exams"<<endl;
    int maths_mark[]= {234, 456, 738, 728};
    //cout<<maths_mark[0]<<endl;
    //cout<<maths_mark[1]<<endl;
    //cout<<maths_mark[2]<<endl;
    //cout<<maths_mark[3]<<endl;

    // now i will print this using a loop

    for ( int i = 1; i < 5; i++)
    {
        cout<<"the maths marks are "<<i <<" is "<<maths_mark[i]<<endl;
    }
    cout<<endl<<endl<<endl;
    cout<<"the marks value through pointers is"<<endl;
    
    int* p=marks;
    cout<<"the value of marks[1] is "<<*p<<endl;
    cout<<"the value of marks[2] is "<<*(p+1)<<endl;
    cout<<"the value of marks[3] is "<<*(p+2)<<endl;
    cout<<"the value of marks[4] is "<<*(p+3)<<endl;
    

    return 0;
}