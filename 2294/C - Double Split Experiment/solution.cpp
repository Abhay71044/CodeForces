#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
 
    while(t--){
        int n;
        cin>>n;
        vector<long long>p(n + 1, 0);
        for (int i=1;i<= n;i++){
            long long axe;
            cin>>axe;
            p[i]=p[i-1]+axe;
        }
        long long s = p[n];
        map<long long, long long>mp;
        for (int j = 2;j<n;j++){
            mp[p[j]]++;
        }
        long long ans=0;
        for (int i = 1; i <= n- 2;i++){
            long long axe = p[i];
            if (axe == -1 && s == -1) {
                ans+=n-i-1;
            }
            else if(axe!=-1){
                long long num=axe*(s+1);
                long long den=axe+1;
                if(num%den==0){
                    long long y=num/den;
                    ans+=mp[y];
                }
            }
            mp[p[i+1]]--;
            if(mp[p[i+1]]==0){
                mp.erase(p[i+1]);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}