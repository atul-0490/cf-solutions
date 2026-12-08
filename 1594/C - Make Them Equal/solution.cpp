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
    char c; cin>>c;
    string s; cin>>s;
    vi idx;
    rep(i,0,n){
        if(s[i]!=c) idx.pb(i+1);
    }
    if(idx.size()==0) cout<<0<<endl;
    else{
        if(idx[idx.size()-1]!=n) cout<<1<<endl<<n<<endl;
        else {
            int x=-1;
            rep(i,1,n+1){
                bool ok=true;
                for(int j=i;j<=n;j+=i) if(s[j-1]!=c){ ok=false; break; }
                if(ok){ x=i; break; }
            }
            if(x!=-1) cout<<1<<endl<<x<<endl;
            else cout<<2<<endl<<n-1<<' '<<n<<endl;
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