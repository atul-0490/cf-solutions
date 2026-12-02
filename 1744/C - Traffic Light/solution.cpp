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
    char c;
    cin>>c;
    string s;
    cin>>s;
    string ds = s+s;
    int f=0,l=0;
    int ans=0;
    if(c=='g'){
        cout<<0<<endl;
    }
    else{
        rep(i,0,2*n){
            if(ds[i]=='g'&&f){
                f=0;
                ans = max(ans,i-l);
            }
            else if(ds[i]==c&&!f){
                l=i;
                f=1;
            }
        }
        cout<<ans<<endl;
    }
 
 
    
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}