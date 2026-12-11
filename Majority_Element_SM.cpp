//M-2 SORTING METHOD
#include <iostream> //INPUT-OUTPUT OPERATIONS
#include <vector> // ENABLES VECTORS
#include <algorithm> // HELPS IN SORTING AND STUFF 
using namespace std;
int MajorityElementM2(vector<int>& vec, int n){
    sort(vec.begin(),vec.end());
    int freq=1; int ans= vec[0];
    for(int i=1; i<n; i++){
        if (vec[i]==vec[i-1]){
            freq++;
        } else{
            freq=1;
            ans=vec[i];
        }
        if (freq>n/2){
            return ans;
        }
    }
    return ans;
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
    cout<<MajorityElementM2(vec, n);
    return 0;
}
