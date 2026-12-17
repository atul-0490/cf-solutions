#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pii> vii;
typedef vector<pll> vll;
#define pb push_back
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define rep(i, a, b) for(int i = a; i < b; i++)
#define get(n) int n; cin>> n;
#define getv(type, a, n) type a(n); rep(i,0,n) cin>>a[i];
#define getm(type,c,n,m) vector<vector<type>> c(n, vector<type>(m)); rep(i,0,n) rep(j,0,m) cin>>c[i][j];
 
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}
template<typename T> void printv(vector<T> &v) { for(auto &x : v) cout << x << " "; cout << endl; }
 
 
 
ll pairSum(vl &x){
    ll total=0, pre=0;
    rep(j,0,(int)x.size()){
        total += x[j]*j - pre;
        pre += x[j];
    }
    return total;
}
 
void solve(){
    get(n); get(m);
    getm(int,c,n,m);
    map<int, vl> rowsOf, colsOf;
    rep(i,0,n) rep(j,0,m){
        rowsOf[c[i][j]].pb(i);
        colsOf[c[i][j]].pb(j);
    }
    ll ans=0;
    for(auto &p : rowsOf) ans += pairSum(p.se);
    for(auto &p : colsOf){
        sort(all(p.se));
        ans += pairSum(p.se);
    }
    cout<<ans<<endl;
}
 
 
 
int main(){
    fast_io();
    solve();
    return 0;
}