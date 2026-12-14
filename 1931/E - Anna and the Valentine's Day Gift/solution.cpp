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
    ll m; cin>>m;
    getv(vl,a,n);
    vl z;
    ll c=0;
    rep(i,0,n){
        ll temp=a[i];
        ll f=10;
        while(true){
            if(temp/f==0) break;
            c++;
            f*=10;
        }
        c++;
        ll ttemp=0;
        while(true){
            if(temp%10!=0) break;
            ttemp++;
            temp/=10;
        }
        z.pb(ttemp);
    }  
    sort(rall(z));
    for(int i=0; i<n; i+=2){
        c-=z[i];
    }
    if(c>m) cout<<"Sasha"<<endl;
    else cout<<"Anna"<<endl;
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}