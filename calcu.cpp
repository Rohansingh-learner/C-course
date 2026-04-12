#include <iostream>
using namespace std;

int main(){
    double a,b;
    char op;

    cout<<"Enter: number "<<endl;
    cin>>a;
    cout<<"Enter: operation "<<endl;
    cin>>op;
    cout<<"Enter: number"<<endl;
    cin>>b;

    switch (op)
    {
    case  '+':
        cout<<  a+b <<endl;
        break;
    case '-':
        cout<< a-b <<endl;
    case '*':
        cout<< a*b <<endl;
    case '/':
        if (b==0)
        {
            cout<< "ERROR: numbers cannot be divided by 0"<<endl;
        }
        else 
        {
            cout<<  a/b <<endl;
        }
    
    default:
        cout<<"This operation is unavailable";
        break;
    }

    return 0;
}