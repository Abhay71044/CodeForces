#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x, y, m;
        cin >> x >> y >> m;
        string s;
        cin >> s;
        bool dp[105][105] = {};
        dp[x][y] = true;
        int ans = x + y;
        for(int i = 0; i < m; i++) {
            bool next[105][105] = {};
            for(int m = 0; m <= 100; m++) {
                for(int b = 0; b <= 100; b++) {
                    if(!dp[m][b])
                        continue;
                    if(m + b == 0)
                        continue;
                    if(s[i] == '+') {
                        if(m > 0) {
                            next[m-1][b+1] = true;
                        }
                        if(b > 0) {
                            next[m][b+1] = true;
                        }
                    }
                    else {
                        if(b > 0) {
                            next[m+1][b-1] = true;
                        }
                        if(m > 0) {
                            next[m-1][b] = true;
                        }
                    }
                }
            }
            for(int a = 0; a <= 100; a++) {
                for(int b = 0; b <= 100; b++) {
                    if(next[a][b]) {
                        ans = max(ans, a+b);
                    }
                }
            }
            for(int a = 0; a <= 100; a++) {
                for(int b = 0; b <= 100; b++) {
                    dp[a][b] = next[a][b];
                }
            }
        }
        cout << ans << endl;
    }
    return 0;
}