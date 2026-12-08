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
 
//(i,j)->(n-i+1,n-j+1);(n-j+1,n-i+1);(j,i) for n%2==0
 
void solve(){
    get(n);
    vector<vi> g(n,vi(n));
    rep(i,0,n){
        string row; cin>>row;
        rep(j,0,n) g[i][j]=row[j]-'0';
    }
    int ans=0;
    rep(i,0,n/2) rep(j,0,(n+1)/2){
        int count=0;
        if(g[i][j]==1) count++;
        if(g[j][n-1-i]==1) count++;
        if(g[n-1-i][n-1-j]==1) count++;
        if(g[n-1-j][i]==1) count++;
        ans+=min(count,4-count);
    }
    cout<<ans<<endl;
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}