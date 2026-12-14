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
    getv(vi,a,n);
    int x=INT_MAX, y=INT_MAX;               // CHANGED: last element of each subsequence (empty = infinity)
    int ans=0;
    rep(i,0,n){
        if(x>y) swap(x,y);                  // keep x <= y
        if(a[i]<=x) x=a[i];                 // no penalty, use the smaller end
        else if(a[i]<=y) y=a[i];            // no penalty
        else { x=a[i]; ans++; }             // penalty, attach to the smaller end
    }
    cout<<ans<<"
";
}
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}