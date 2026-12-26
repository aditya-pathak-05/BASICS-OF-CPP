//WAP TO REVERSE A GIVEN NO. TO GIVE A NEW NO.
#include <iostream>
using namespace std;
int raisetopower(int b, int p){
    int k=1;
    for(int i=1; i<=p; i++){
        k=k*b;
    }
    return k;
}
int main(){
    cout<<"ENTER AN INTEGER: ";
    int n;
    cin>>n;
    if (n<0){
        n=int(-n);
    }
    int c=0;
    int r=0;
    int b=n;
    int s=0;
    while(b>0){
        b=b/10;
        r++;
    }
    for (int i=0; n>0; i++){
        c=n%10;
        s=s+c*raisetopower(10,r-i-1);
        n=n/10;
    }
    cout<<"REVERSED NUMBER IS: "<<s;
    return 0;
}