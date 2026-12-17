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
#define getm(type,c,n,m) vector<vector<type>> c(n,vector<type> (m)); rep(i,0,n) rep(j,0,m) cin>>c[n][m];
 
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}
template<typename T> void printv(vector<T> &v) { for(auto &x : v) cout << x << " "; cout << endl; }
 
 
 
void solve(){
    get(a); get(b); get(k);
    vector<pii> c(k);
    rep(i,0,k) cin>>c[i].fi;
    rep(i,0,k) cin>>c[i].se;
    vl boy(a+1,0), girl(b+1,0);
    for(auto &i : c){
        boy[i.fi]++;
        girl[i.se]++;
    }
    ll b2=0, g2=0;
    for(auto i : boy) b2+=i*i;
    for(auto i : girl) g2+=i*i;
    ll ans=((ll)k*k + k - b2 - g2)/2;
    cout<<ans<<endl;
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}