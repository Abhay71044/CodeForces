#include <bits/stdc++.h>
using namespace std;
map<long long, int>factor(long long n){
    map<long long, int> mp;
    for (long long i=2;i*i<=n;i++){
        while(n%i==0){
            mp[i]++;
            n/=i;
        }
    }
    if(n>1){
        mp[n]++;
    }
    return mp;
}
 
int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a==b){
            cout<<-1<<endl;
            continue;
        }
        map<long long,int>m1=factor(a);
        map<long long,int>m2=factor(b);
        set<long long>s;
        for(auto it:m1){
            s.insert(it.first);
        }
        for(auto it:m2){
            s.insert(it.first);
        }
        long long ans=LLONG_MAX;
        for(auto p:s){
            int x=m1[p];
            int y=m2[p];
            if(x!=y){
                int cnt=min(x,y)+1;
                long long val=1;
                for(int it=0;it<cnt;it++){
                    val *= p;
                }
                ans=min(ans, val);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}