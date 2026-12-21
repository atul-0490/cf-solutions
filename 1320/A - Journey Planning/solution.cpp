#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve() {
    int n; cin>>n;
    vector<int> b(n);
    map<int,ll> m;
    ll ans=0;
    for(int i=0; i<n; i++){
        cin>>b[i];
        m[b[i]-i]+=ll(b[i]);
        ans=max(ans,m[b[i]-i]);
    }
    cout<<ans;
 
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    solve();
    return 0;
}