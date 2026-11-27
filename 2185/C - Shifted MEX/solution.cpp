#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pii> vpii;
typedef vector<pll> vpll;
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
    getv(vll,a,n);
    set<ll> unique_vals(all(a));
    vector<ll> sorted_unique(all(unique_vals));
    int max_mex = 0;
    for(ll val : sorted_unique) {
        ll x = -val;
        set<ll> shifted;
        for(ll v : sorted_unique) {
            shifted.insert(v + x);
        }
        int mex = 0;
        while(shifted.count(mex)) {
            mex++;
        }
        max_mex = max(max_mex, mex);
    }
    cout << max_mex << endl;
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}