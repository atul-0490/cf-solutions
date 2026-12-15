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
 
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}
template<typename T> void printv(vector<T> &v) { for(auto &x : v) cout << x << " "; cout << endl; }
 
 
 
void solve(){
    get(n);
    ll k; cin>>k;
    getv(vl,a,n);
    sort(all(a));
 
    if(k>=3) cout<<0<<endl;
    else{
        ll m=a[0];
        rep(i,1,n){
            m=min(m,a[i]-a[i-1]);
        }
        if(k==1) cout<<m<<endl;
        else {
            ll ans = m;
            rep(i,0,n) {
                rep(j,i+1,n) {
                    ll d = a[j]-a[i];
                    auto it = lower_bound(all(a),d);
                    if(it != a.end())
                        ans = min(ans, abs(*it-d));
                    if(it != a.begin()) {
                        --it;
                        ans = min(ans, abs(*it-d));
                    }
                }
            }
            cout << ans << endl;
        }
    }
}
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}