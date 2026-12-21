#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n; cin>>n;
    vector<long long> h1(n),h2(n);
    for(int i=0; i<n; i++){
        cin>>h1[i];
    }
    for(int i=0; i<n; i++){
        cin>>h2[i];
    }
    vector<long long> dp0(n,0), dp1(n,0);
    for(int i=0; i<n; i++){
        long long p1 = 0, p0 = 0;
        if(i>=1){ p1 = max(p1, dp1[i-1]); p0 = max(p0, dp0[i-1]); }
        if(i>=2){ p1 = max(p1, dp1[i-2]); p0 = max(p0, dp0[i-2]); }
        dp0[i] = h1[i] + p1;
        dp1[i] = h2[i] + p0;
    }
    long long ans = max(dp0[n-1], dp1[n-1]);
    cout<<ans<<endl;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    solve();
    return 0;
}