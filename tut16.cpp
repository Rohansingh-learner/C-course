#include <iostream>
using namespace std;

void swappointer(int* a, int* b){// so now temp = 4 a= 4 and b=5  
    int temp =*a;
    *a=*b;
    *b= temp;
}

// Call by reference using C++ reference variable
    void swapreferencevar(int &a, int &b){// so now temp = 4 a= 4 and b=5  
    int temp =a;
    a=b;
    b= temp;
}
int main(){
    int a=4 , b= 5;
    //cout<<"The value of a before swap "<<a<<" The value of b before swap "<<b<<endl;
    /* only swap will not work as you want you have to create swappointer*/
    //swappointer(&a,&b);
    //cout<<"The value of a after swap "<<a<<" The value of b after swap "<<b<<endl;

    /*above was using swappointer now we will do it with reference variable*/

    cout<<"The value of a before using func "<<a<<" The value of b before using func "<<b<<endl;
    swapreferencevar(a,b);
    cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;
    return 0;
}