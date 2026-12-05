#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long x, k;
        cin>>x>>k;
        long long mini=k+k/2;
        long long maxi=3*k-k/2;
        if(x>=mini && x<=maxi){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}