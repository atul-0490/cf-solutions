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
    get(m);
    ll h;
    cin>>h;
    getv(vll,a,n);
    vll b(m),c(m);
    rep(i,0,m){
        cin>>b[i]>>c[i];
    }
    vll A=a;
    set<int> modified; 
    rep(i,0,m){
        int idx = b[i] - 1; 
        if(a[idx] + c[i] > h){
            for(int j : modified){
                a[j] = A[j];
            }
            modified.clear();
        }
        else{
            a[idx] += c[i];
            modified.insert(idx);
        }
    }
    printv(a);
    
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}