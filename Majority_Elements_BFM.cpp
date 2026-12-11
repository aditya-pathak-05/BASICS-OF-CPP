#include <iostream> //INPUT-OUTPUT OPERATIONS
#include <vector> // ENABLES VECTORS
using namespace std;
// M-1 BRUTE FORCE METHOD
int MajorityElementBFM(vector<int>& vec, int n){
    cout<<"MAJORITY ELEMENTS ARE: \n";
    for(int i: vec){
        int freq=0;
        for (int j: vec){
            if (i==j){
                freq++;
            }
        }
        if(freq>n/2){
            return i;
        }
    }
    return -1;
}
int main(){
    cout<<"ENTER NO. OF ELEMENTS IN THE VECTOR: ";
    int n;
    cin>>n;
    vector<int>vec;
    for (int i=0; i<n; i++){
        cout<<"ENTER A ELEMENT OF VECTOR: ";
        int a;
        cin>>a;
        vec.push_back(a);
    }
    cout<<MajorityElementBFM(vec, n);
    return 0;
}