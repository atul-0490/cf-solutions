#include<bits/stdc++.h>
#include <numeric>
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
    ll n;
    cin>>n;
    ll ans=LONG_LONG_MAX;
    ll a=1;
    for(ll i =2; i*i<=n; i++){
        if(n%i==0){
            a=n/i;
            break;
        }
    }
    cout<<a<<' '<<n-a<<endl;
    
 
    
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}