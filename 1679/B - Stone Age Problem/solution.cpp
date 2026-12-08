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
    get(n); get(q);
    getv(vl,a,n);
    ll sum=0; rep(i,0,n) sum+=a[i];
    ll allVal=0; int allTime=-1;
    vi when(n,0);
    rep(k,1,q+1){
        int type; cin>>type;
        if(type==1){
            ll id,x; cin>>id>>x; id--;
            sum += x - (when[id]>allTime ? a[id] : allVal);
            a[id]=x; when[id]=k;
        } else {
            ll x; cin>>x;
            sum=n*x; allVal=x; allTime=k;
        }
        cout<<sum<<"
";
    }
}
 
 
 
int main(){
    fast_io();
    int t=1;
    while(t--) { solve();}
    return 0;
}