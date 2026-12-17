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
    get(n);
    getv(vl,a,n);
    const ll MOD=1000000007;
    ll m=a[0];
    rep(i,1,n) m&=a[i];
    ll mcnt=0;
    rep(i,0,n) if(a[i]==m) mcnt++;
    ll ttemp=1;
    rep(i,1,n-1) ttemp=ttemp*i%MOD;
    ll ans=(mcnt%MOD)*((mcnt-1+MOD)%MOD)%MOD*ttemp%MOD;
    cout<<ans<<endl;
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}