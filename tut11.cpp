#include <iostream>
using namespace std;

int main(){
    for ( int i = 0; i < 40; i++)
    {
        /*cout<<i<<endl;
        if (i == 10)
        {
            break;
        }*/
        
        if (i == 10)
        {
            continue;
        }
        cout<<i<<endl;
        
    }
    
    return 0;
}