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
#define rep(i, a, b) for(int i = a; i < b; i++)
#define get(n) int n; cin>> n;
#define getv(type, a, n) type a(n); rep(i,0,n) cin>>a[i];  
 
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}
template<typename T> void printv(vector<T> &v) { for(auto &x : v) cout << x << " "; cout << endl; }
 
 
 
void solve(){
    get(n);
    getv(vl,a,n);
    getv(vl,b,n);
    getv(vl,c,n);
    vii ma,mb,mc;
    rep(i,0,n){
        ma.pb({a[i],i});
        mb.pb({b[i],i});
        mc.pb({c[i],i});
    }
    sort(all(ma));
    sort(all(mb));
    sort(all(mc));
    vii d;
    rep(i,1,4){
        d.pb({ma[n-i].fi,ma[n-i].se});
        d.pb({mb[n-i].fi,mb[n-i].se});
        d.pb({mc[n-i].fi,mc[n-i].se});
    }
    sort(all(d));
    set<int> taken;
    ll ans = 0;
    rep(i, 1, 4) rep(j, 1, 4) rep(k, 1, 4){
        auto A = ma[n-i], B = mb[n-j], C = mc[n-k];
        if(A.se != B.se && B.se != C.se && A.se != C.se)
            ans = max(ans, (ll)A.fi + B.fi + C.fi);
    }
    cout << ans << "
";
 
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}