#include <iostream>
using namespace std;
int main(){
    cout<<"ENTER NATURAL NUMBER: ";
    int d;
    cin>>d;
    int r=0;
    int pow=1;
    cout<<d;
    while(d>0){
        r=r+d%2*pow;
        d=d/2;
        pow=pow*10;
    }
    cout<<" IN BINARY: "<<r;
    return 0;
}