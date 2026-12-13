#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<long long>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        long long prev=0;
        string ans="";
        bool possible=true;
        for(int i=0;i<n;i++){
            long long val=LLONG_MAX;
            char op='?';
            if(arr[i]>=prev && arr[i]<val){
                val=arr[i];
                op='-';
            }
            if(arr[i]+x >= prev && arr[i]+x < val) {
                val=arr[i]+x;
                op='+';
            }
            if(arr[i]*x >= prev && arr[i]*x < val){
                val = arr[i]*x;
                op = '*';
            }
            if(op=='?'){
                possible = false;
                break;
            }
            prev=val;
            ans+=op;
        }
        if(possible){
            cout<<ans<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    }
    return 0;
}